/* The report site's own behaviour: menu keys, journal tabs, the skills screen and copy buttons.
   Every page reads without it; it only decides which panel is showing. */
(function () {
  'use strict';
  var $ = function (q, root) { return (root || document).querySelector(q); };
  var $$ = function (q, root) { return Array.prototype.slice.call((root || document).querySelectorAll(q)); };
  document.documentElement.classList.add('js');

  var noticeTimer;
  function notify(text) {
    var box = $('.notice');
    if (!box) return;
    box.textContent = text;
    box.classList.add('on');
    clearTimeout(noticeTimer);
    noticeTimer = setTimeout(function () { box.classList.remove('on'); }, 3200);
  }

  function select(node) {
    var range = document.createRange();
    range.selectNodeContents(node);
    getSelection().removeAllRanges();
    getSelection().addRange(range);
  }

  $$('[data-copy]').forEach(function (button) {
    button.addEventListener('click', function () {
      var source = $(button.getAttribute('data-copy'));
      var fail = function () { select(source); notify('Words selected. Press Ctrl+C or Command+C.'); };
      if (!navigator.clipboard) return fail();
      navigator.clipboard.writeText(source.textContent).then(function () {
        button.textContent = 'Copied';
        notify('Words copied. Give them to your agent.');
        setTimeout(function () { button.textContent = 'Copy'; }, 2400);
      }, fail);
    });
  });

  /* Message box */
  $$('[data-open]').forEach(function (link) {
    var box = document.getElementById(link.getAttribute('data-open'));
    if (!box || !box.showModal) return;
    link.addEventListener('click', function (event) { event.preventDefault(); box.showModal(); });
  });
  $$('dialog').forEach(function (box) {
    box.addEventListener('click', function (event) {
      if (event.target === box || event.target.hasAttribute('data-close')) box.close();
    });
  });

  /* Main menu: one entry is always lit; arrows move it, as on the title screen. */
  var entries = $$('.menu a');
  function light(index, focus) {
    entries.forEach(function (a, i) { a.classList.toggle('lit', i === index); });
    if (focus) entries[index].focus({ preventScroll: true });
  }
  if (entries.length) {
    light(0);
    entries.forEach(function (a, i) {
      a.addEventListener('mouseenter', function () { light(i); });
      a.addEventListener('focus', function () { light(i); });
    });
    document.addEventListener('keydown', function (event) {
      var step = event.key === 'ArrowDown' ? 1 : event.key === 'ArrowUp' ? -1 : 0;
      if (!step || window.scrollY > innerHeight / 2 || $('dialog[open]')) return;
      var now = entries.findIndex(function (a) { return a.classList.contains('lit'); });
      event.preventDefault();
      light((now + step + entries.length) % entries.length, true);
    });
  }

  /* Buttons that show one of several sibling panels. */
  function switcher(buttons, panels, key, attribute) {
    function show(value) {
      buttons.forEach(function (b) { b.setAttribute('aria-pressed', String(b.getAttribute(key) === value)); });
      panels.forEach(function (p) { p.hidden = p.getAttribute(attribute) !== value; });
    }
    buttons.forEach(function (b) { b.addEventListener('click', function () { show(b.getAttribute(key)); }); });
    if (buttons.length) {
      var first = buttons.find(function (b) { return b.getAttribute('aria-pressed') === 'true'; }) || buttons[0];
      show(first.getAttribute(key));
    }
    return show;
  }
  switcher($$('.tabbar [data-tab]'), $$('[data-panel]'), 'data-tab', 'data-panel');
  $$('.frame').forEach(function (frame) {
    var buttons = $$('.cats [data-cat]', frame);
    var show = switcher(buttons, $$('.pane > [data-view]', frame), 'data-cat', 'data-view');
    var fromHash = function () {
      var wanted = location.hash.slice(1);
      if (buttons.some(function (b) { return b.getAttribute('data-cat') === wanted; })) show(wanted);
    };
    addEventListener('hashchange', fromHash);
    fromHash();
  });

  /* Skills screen */
  var skills = $('.skills');
  if (skills) {
    var perk = $('.perk', skills);
    var choose = function (star) {
      $$('.star.chosen', skills).forEach(function (s) { s.classList.remove('chosen'); });
      star.classList.add('chosen');
      var name = star.getAttribute('data-name');
      var done = Number(star.getAttribute('data-done')), total = Number(star.getAttribute('data-total'));
      perk.hidden = false;
      $('h3', perk).textContent = name;
      $('.count', perk).textContent = done >= total
        ? 'All ' + total.toLocaleString('en-US') + ' functions matched. Pick a dimmer star.'
        : done.toLocaleString('en-US') + ' of ' + total.toLocaleString('en-US') + ' functions matched.';
      $('.say', perk).hidden = done >= total;
      $('code', perk).textContent = perk.getAttribute('data-words') + name + '.';
    };
    var views = $$('.skill-view', skills);
    var tabs = $$('.skill', skills);
    var current = 0;
    var open = function (index, scroll) {
      current = (index + tabs.length) % tabs.length;
      var key = tabs[current].getAttribute('data-skill');
      tabs.forEach(function (t, i) { t.setAttribute('aria-pressed', String(i === current)); });
      views.forEach(function (v) { v.hidden = v.getAttribute('data-view') !== key; });
      if (scroll) {
        var strip = tabs[current].parentNode;
        strip.scrollTo({ left: tabs[current].offsetLeft - (strip.clientWidth - tabs[current].offsetWidth) / 2, behavior: 'smooth' });
      }
      var stars = $$('.star', views[current]);
      /* Suggest an ordinary class first: templates are a harder place to start. */
      var plain = stars.filter(function (s) { return s.getAttribute('data-name').indexOf('<') < 0; });
      var has = function (kind) { return plain.filter(function (s) { return s.classList.contains(kind); })[0]; };
      var pick = has('begun') || has('unlit') || stars[0];
      if (pick) choose(pick);
    };
    tabs.forEach(function (t, i) { t.addEventListener('click', function () { open(i, true); }); });
    $$('.star', skills).forEach(function (star) {
      star.addEventListener('click', function () { choose(star); });
      star.addEventListener('focus', function () { choose(star); });
      star.addEventListener('keydown', function (event) {
        if (event.key === 'Enter' || event.key === ' ') { event.preventDefault(); choose(star); }
      });
    });
    skills.addEventListener('keydown', function (event) {
      if (event.key === 'ArrowLeft') { open(current - 1, true); event.preventDefault(); }
      if (event.key === 'ArrowRight') { open(current + 1, true); event.preventDefault(); }
    });
    open(0);
  }

  /* The compass stays off the title screen. */
  var compass = $('.home .compass'), title = $('.mainmenu');
  if (compass && title && window.IntersectionObserver) {
    new IntersectionObserver(function (seen) {
      compass.classList.toggle('away', seen[0].intersectionRatio > .6);
    }, { threshold: [0, .6, 1] }).observe(title);
  }
})();
