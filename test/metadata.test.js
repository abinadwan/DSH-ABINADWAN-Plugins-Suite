import test from 'node:test'
import assert from 'node:assert/strict'
import { readFileSync, statSync } from 'node:fs'
const read = name => readFileSync(new URL('../' + name, import.meta.url), 'utf8')
const p = JSON.parse(read('package.json'))
const locale = JSON.parse(read('locale/en.json'))
test('English metadata is exported for Plugin Manager', () => {
  assert.equal(p.icon, './icon.png')
  assert.equal(p.exports['./package.json'], './package.json')
  assert.equal(p.exports['./icon'], './icon.png')
  assert.equal(p.exports['./locale/*.json'], './locale/*.json')
  assert.equal(locale.meta.title, 'ABINADWAN Plugins Suite')
  assert.equal(locale.meta.detail, 'docs/DETAIL.md')
  assert.match(locale.meta.description, /\bsix independently switchable components\b/i)
  assert.match(JSON.parse(read('locale/ar.json')).meta.description, /ستة مكوّنات/)
  for (const f of ['icon.svg', 'locale/en.json', 'docs/DETAIL.md']) assert.ok(read(f).length > 0)
  assert.equal(p.name, '@abinadwan/dsh-plugins-suite')
  assert.equal(p.repository.url, 'git+https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite.git')
})
test('packaged artwork stays self-contained and within size limits', () => {
  const icon = read('icon.svg')
  assert.ok(Buffer.byteLength(icon, 'utf8') < 256 * 1024)
  assert.match(icon, /<svg[^>]*viewBox="0 0 256 256"/)
  assert.doesNotMatch(icon, /<script|<image|<foreignObject|xlink:href|(?:href|src)=['"]https?:\/\//i)
  assert.ok(p.files.includes('icon.svg'))
  for (const path of ['locale/en.json','locale/ar.json','locale/dsh-ui-ar.json']) assert.ok(p.files.includes(path),path)
  assert.ok(p.files.includes('icon.png'))
  const png = readFileSync(new URL('../icon.png', import.meta.url))
  assert.equal(png.subarray(0,8).toString('hex'), '89504e470d0a1a0a')
  assert.ok(png.byteLength < 256 * 1024)
})

test('Humanizer metadata distinguishes the Skill and Studio without changing the component title', () => {
  for (const [language, skill, studio] of [['en', /Runtime writing skill/, /Humanizer Studio:.*local and cloud models/], ['ar', /مهارة لتحرير النصوص/, /استوديو Humanizer:.*الموديلات المحلية والسحابية/]]) {
    const {meta} = JSON.parse(read('plugins/humanizer/locale/' + language + '.json'))
    assert.equal(meta.title, 'Humanizer')
    const lines = meta.description.split('\n')
    assert.equal(lines.length, 2)
    assert.match(lines[0], skill)
    assert.match(lines[1], studio)
  }
})


test('all nine known locale files are exported and included for the suite and six components', () => {
  const languages = ['ar','de','en','es','fr','ja','pt','ru','zh']
  for (const id of ['', 'environment-context','humanizer','personal-profile','direct-chat','conversation-lifecycle','adaptive-reasoning']) {
    const prefix = id ? 'plugins/' + id + '/' : ''
    for (const language of languages) {
      const path = prefix + 'locale/' + language + '.json'
      assert.ok(p.files.includes(path), path)
      const {meta} = JSON.parse(read(path))
      assert.equal(typeof meta.title, 'string', path)
      assert.equal(typeof meta.description, 'string', path)
      assert.ok(meta.title.trim() && meta.description.trim(), path)
      if (id === 'humanizer') assert.equal(meta.description.split('\n').length, 2, path)
      if (!id) assert.equal(meta.detail, language !== 'en' ? 'docs/DETAIL.' + language + '.md' : 'docs/DETAIL.md')
    }
  }
})

test('localized static details are shipped with the same linked resources, release identity and section structure', () => {
  const english = read('docs/DETAIL.md')
  const references = document => [...document.matchAll(/\]\(([^)]+)\)|\b(?:src|href)=["']([^"']+)["']/g)].map(match => match[1] ?? match[2])
  for (const [language, script] of [['ar', /[\u0600-\u06FF]/], ['de', /Komponenten im Überblick/], ['es', /Componentes de un vistazo/], ['fr', /Aperçu des composants/], ['ja', /[\u3040-\u30ff]/], ['pt', /Visão geral dos componentes/], ['ru', /[\u0400-\u04ff]/], ['zh', /[\u3400-\u9fff]/]]) {
    const {meta} = JSON.parse(read('locale/' + language + '.json'))
    assert.equal(meta.detail, 'docs/DETAIL.' + language + '.md')
    assert.ok(p.files.includes(meta.detail))
    const localized = read(meta.detail)
    assert.deepEqual(references(localized), references(english), language)
    const literals = document => [...document.matchAll(/`([^`\n]+)`/g)].map(match => match[1])
    assert.deepEqual(literals(localized), literals(english), language)
    assert.equal((localized.match(/^#{1,3} /gm) || []).length, (english.match(/^#{1,3} /gm) || []).length, language)
    assert.match(localized, script)
    assert.match(localized, /<a id="chat-control"><\/a>/)
    assert.ok(localized.includes('`' + p.version + '`'))
    assert.notEqual(localized, english)
  }
})
