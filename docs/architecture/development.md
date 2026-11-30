# Architecture, development and verification — ABINADWAN Plugins Suite

## Current baseline

Source package **1.2.2** (Phase 04 + Phase 05); published versions are determined by [GitHub Releases](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases), not this manifest. One DSH bundle, six independently switchable components. See the [user-facing contracts](../DETAIL.md), [documentation index](../README.md) and [security policy](../../SECURITY.md).

The suite is a JavaScript ESM package with a generated lazy-CJS browser carrier. It runs within DSH's Cordis Host and React UI; there is no separate application server, model engine or global sandbox.

## System architecture

```mermaid
flowchart TD
  DSH["DSH Desktop / Cordis Host"] --> BUNDLE["Suite bundle: index.js + cordis.patch.yml"]
  BUNDLE --> CARRIER["Shared browser carrier: client.js"]
  BUNDLE --> HOST["Six independent Host entries"]
  subgraph COMPONENTS["Suite components"]
    ENV["Environment & Context"]
    HUM["Humanizer"]
    PROF["My Profile"]
    DIRECT["Direct Chat"]
    ARCH["Archive Manager"]
    REASON["Adaptive Reasoning"]
  end
  CARRIER --> ENV & HUM & PROF & DIRECT & ARCH & REASON
  HOST -.-> ENV & HUM & PROF & DIRECT & ARCH & REASON
  CARRIER --> UI["Native React slots / locale / theme"]
  CARRIER --> API["Native DSH services / Connection"]
  HOST --> API
  API --> STORE["Profile-local settings / storage"]
  API --> MODELS["Configured models / providers"]
  CARRIER --> UPDATE["Shared Suite Updates UI"]
  UPDATE --> GH["Public GitHub Releases"]
  UPDATE --> PM["Native Plugin Manager"]
```

| Layer | Canonical source | Responsibility |
| --- | --- | --- |
| Manifest and bundle | `package.json`, `cordis.patch.yml`, `index.js` | Package-root Group carrier, six component identities, subpath exports, default activation and exact distribution allowlist. |
| Host components | `plugins/*/index.js` | Component lifecycle, native service injection, scoped authorization and cleanup. Environment & Context has a no-op Host entry; its logic is in the browser. |
| Browser | `client-src/*.js.inc` → `client.js` | Native slot registrations, live locale/theme integration, React views, connection-generation and lifecycle guards. |
| Locale / metadata | `locale/*.json`, `plugins/*/locale/*.json`, browser catalogs | Native locale-specific metadata and detail paths, shared DSH Arabic dictionaries, suite strings and display formatting. |
| Verification | `test/`, `test-support/`, `qa/`, `scripts/`, `.github/workflows/test.yml` | Source/React/native contract fixtures, carrier reconstruction, packed artifact validation, benchmarks and exact-head CI. |

The Cordis patch enables Environment & Context and Humanizer by default; My Profile, Direct Chat, Archive Manager and Adaptive Reasoning are opt-in. Preserve the package identity, component IDs, native slots, exported paths, record schemas and per-Profile boundaries.

## Component contracts and data flow

| Component | UI and native boundary | State / security boundary |
| --- | --- | --- |
| Environment & Context | Read-only right sidebar and session/workspace projections; client-side inspection of context, usage and environment. | Estimated values, no authoritative billing or budget enforcement; do not broaden native admission or disclose unavailable metadata. |
| Humanizer | Native Skill plus separate Studio main view; owner-only Connection routes with native LLM and Profile context when services exist. | Tool-free bounded requests; explicit save/restore of Profile-local draft/history, no default persistence. Provider and trusted middleware handling are external. |
| My Profile | Native settings and systemPrompt integration, shared renderer and versioned settings record. | Field-level disclosure and response preferences; explicit backup/restore; saved values and JSON exports are not encrypted by the suite. UI locale follows DSH; response language is independent. |
| Direct Chat | Native Session and Workspace services, catalog routes, Profile-local identity fallback, tool pre-execute and dispatch guards. | One persistent Workspace, distinct Sessions, native access and protected membership checks; not a filesystem/process sandbox. |
| Archive Manager | Native archive catalog, protection settings, search and restore through supported services. | Scoped protection and fresh authorization; no global access-control or automatic deletion guarantee. |
| Adaptive Reasoning | Native capability-aware effort controls, optional recommendations, Connection routes and aggregate statistics. | Explicit user selection, opt-in behavior and Profile-local aggregate counters; no automatic application or global token budget enforcement. |
| Suite Updates (shared UI) | GitHub Releases check and native Plugin Manager update delegation, not a seventh component. | Full-SHA-pinned eligible installs, explicit confirmation and revalidation; no unattended update, no guaranteed rollback or atomic Host compare-and-swap. |

See [component details](../DETAIL.md) for user-facing behavior, [My Profile contract](../plugins/my-profile.md) for data handling, and [Humanizer](../../plugins/humanizer/README.md) and [Direct Chat](../../plugins/direct-chat/README.md) for component-specific limits.

## Component architecture diagrams

Each diagram describes the current implementation boundary, not an independent process or service deployment. Arrows represent principal dependencies or action/data flow; conditional paths retain the authorization and lifecycle checks described in the component contracts.

### Environment & Context

Canonical implementation: `client-src/environment.js.inc`, `plugins/environment-context/index.js`.

```mermaid
flowchart TD
  UI["Session header / right sidebar"] --> BODY["Inspector Body"]
  SESS["Native Session snapshots"] --> CHECK["Authorized membership and connection checks"]
  WORK["Native Workspace snapshots"] --> CHECK
  CHECK --> BODY
  PROJ["Session-scoped projections"] --> LIVE["Context pressure / breakdown / token usage"]
  LIVE --> BODY
  LOCALE["Active DSH locale"] --> BODY
  BODY --> VIEW["Read-only Details"]
  HOST["Environment Host entry"] -.-> NOOP["No-op apply"]
```

Read-only projections and estimates; no model request or storage mutation is introduced by this inspector.

### Humanizer

Canonical implementation: `plugins/humanizer/index.js`, `studio-http.js`, `studio-engine.js`, `studio-storage-http.js`, `studio-storage.js`, `client-src/studio.js.inc`.

```mermaid
flowchart TD
  ENABLE["Humanizer component enabled"] --> SKILL["Register native writing Skill"]
  ENABLE --> STUDIO["Studio sidebar and main view"]
  SKILL --> AGENT["Existing agent conversation"]
  STUDIO --> EDIT["Source / service / language / native model selection"]
  EDIT --> ROUTE["Owner-only Studio Connection route"]
  ROUTE --> ENGINE["Bounded tool-free editing engine"]
  ENGINE --> LLM["Native DSH LLM service"]
  LLM --> PROVIDER["Selected local or cloud provider"]
  PROVIDER --> ENGINE
  ENGINE --> RESULT["Terminal read-only result"]
  STUDIO --> EXPLICIT["Explicit draft / history actions"]
  EXPLICIT --> STORAGE["Owner-only storage routes"]
  STORAGE --> LOCAL["Profile-local bounded storage"]
```

Skill requests remain part of existing conversations; Studio is an independent editing path. Provider and trusted Host middleware handling remain external. No default draft/history persistence.

### My Profile

Canonical implementation: `plugins/personal-profile/index.js`, `preferences.js`, `client-src/profile.js.inc`.

```mermaid
flowchart TD
  LOCALE["Active DSH UI locale"] --> SETTINGS["My Profile settings view"]
  SETTINGS --> DRAFT["Editable draft and field policies"]
  DRAFT --> SAVE["Explicit Save"]
  SAVE --> RECORD["Native Profile settings record v5"]
  SETTINGS --> BACKUP["Explicit JSON backup / restore"]
  BACKUP --> DRAFT
  RECORD --> CONTEXT["Disclosure eligibility and turn-time preferences"]
  CONTEXT --> SECTION["Native systemPrompt section"]
  CONTEXT --> DYNAMIC["Native dynamic personal context"]
  CONTEXT --> REMINDER["Turn-renewed response reminder"]
  SECTION --> MODEL["Eligible native model request"]
  DYNAMIC --> MODEL
  REMINDER --> MODEL
```

UI language and model response language are independent. Field policies and turn-time eligibility control disclosure; backups are not encrypted by the suite.

### Direct Chat

Canonical implementation: `plugins/direct-chat/index.js`, `catalog.js`, `identity-cache.js`, `workspace-path.js`, `client-src/direct-chat.js.inc`.

```mermaid
flowchart TD
  UI["Direct Chat action"] --> PREPARE["Native Connection prepare route"]
  PREPARE --> PATH["Profile-local Workspace path checks"]
  PATH --> WORK["Persistent Direct Chat Workspace"]
  WORK --> SESSION["Separate native chat Sessions"]
  UI --> HISTORY["Direct Chat history"]
  HISTORY --> CATALOG["Authorized catalog / fresh membership"]
  CATALOG --> SESSION
  SESSION --> IDENTITY["Workspace membership / verified identity fallback"]
  IDENTITY --> GUARDS["Tool pre-execute and dispatch guards"]
  GUARDS --> DENY["Deny restricted tool execution"]
```

Native Session access remains authoritative. Tool denial is scoped policy, not a process or filesystem sandbox.

### Archive Manager

Canonical implementation: `plugins/conversation-lifecycle/index.js`, `client-src/archive.js.inc`, `catalog.js.inc`, `registrations.js.inc`.

```mermaid
flowchart TD
  UI["Archive Manager panel"] --> ACCESS["Native access and current connection"]
  ACCESS --> CATALOG["Authorized Session / Workspace inventory"]
  POLICY["Native protection settings"] --> INVENTORY["Memoized archive and protection view"]
  CATALOG --> INVENTORY
  INVENTORY --> LIST["Search / filter / archive rows"]
  LIST --> PROTECT["Explicit protection changes"]
  PROTECT --> POLICY
  LIST --> CONFIRM["Restore confirmation"]
  CONFIRM --> FRESH["Fresh admission / membership / protection checks"]
  FRESH --> UNARCHIVE["Native Workspace unarchiveSession"]
  UNARCHIVE --> CATALOG
```

No automatic deletion or global access-control guarantee. Native unarchive and action-time checks remain required.

### Adaptive Reasoning

Canonical implementation: `plugins/adaptive-reasoning/index.js`, `classify.js`, `http.js`, `stats.js`, `storage.js`, `client-src/reasoning.js.inc`.

```mermaid
flowchart TD
  MODEL["Native selected model and capabilities"] --> COMPOSER["Reasoning composer controls"]
  SETTINGS["Component mode / native settings"] --> COMPOSER
  COMPOSER --> MANUAL["Explicit supported effort selection"]
  COMPOSER --> OPTIN["Opt-in recommendation request"]
  OPTIN --> ROUTE["Connection recommend route"]
  ROUTE --> CLASSIFY["Local sample classifier"]
  CLASSIFY --> RECOMMEND["Capability-aware recommendation"]
  RECOMMEND --> MANUAL
  MANUAL --> EFFORT["Validated native effort change route"]
  EFFORT --> CONFIG["Native model call configuration"]
  EFFORT --> STATS["Profile-local aggregate counters"]
  STATS --> VIEW["Statistics view"]
```

Recommendations do not automatically apply effort. Native capability and selection freshness checks gate changes.

### Shared Suite Updates

Canonical implementation: `client-src/update.js.inc`, `entry.js.inc`.

```mermaid
flowchart TD
  UI["Suite detail update controls"] --> RELEASE["Read-only stable release check"]
  RELEASE --> GITHUB["Public GitHub Releases API"]
  GITHUB --> OFFER["Newer eligible release"]
  OFFER --> PREPARE["Resolve tag commit and manifest"]
  PREPARE --> ELIGIBLE["Validate package identity / full-SHA install"]
  ELIGIBLE --> CONFIRM["Explicit confirmation; Cancel focused"]
  CONFIRM --> REVALIDATE["Recheck release / installation / permission / connection"]
  REVALIDATE --> HOST["Native Plugin Manager updateBundle"]
  HOST --> RESULT["Localized outcome / restart guidance"]
  CONFIRM --> CANCEL["Cancel / Escape; return focus"]
```

Shared UI, not a seventh component. No unattended update, Host atomicity or guaranteed rollback.

## Browser source and distribution

The DSH lazy-CJS carrier `client.js` is generated deterministically from ordered `client-src/*.js.inc` fragments. The canonical Arabic dictionary is `locale/dsh-ui-ar.json`; the shared profile catalog and renderer are in `plugins/personal-profile/preferences.js`. `scripts/build-client.mjs` defines the exact assembly order. Edit canonical sources, regenerate with `npm run build:client`, and commit the carrier. `npm run check:client` verifies syntax and byte-for-byte reproducibility.

The installer receives ready-to-run JavaScript. Runtime dependencies are the pinned DSH schema and atomic-write helpers declared in the manifest; Host services and React are supplied by DSH. Source fragments, build scripts, QA fixtures and historical acceptance reports are not part of the packed plugin. `package.json` and `test-support/package-policy.js` define the exact distributed inventory.

## Interface, localization and design

Suite-owned UI follows the active DSH locale (`en`, `ar`, `zh`, `es`, `fr`, `de`, `ja`, `ru`, `pt`). Resolve notice keys and interpolation values at render time, preserve opaque native error codes and unknown values, keep stable keys independent of translated text, and preserve state, request counts and locale-independent preferences. Use logical spacing, native theme aliases and accessible names. See [branding](../design/BRANDING.md) and [accessibility statement](../../ACCESSIBILITY.md).

Metadata selects locale-specific static Markdown details via `meta.detail`; DSH owns document rendering. The native Markdown renderer can display Arabic details with LTR direction (A11Y-001); the owner accepted this upstream limitation. Do not inject CSS, patch the Host or bypass its native renderer to work around it.

## Workflow and checks

Start from `develop`; propose changes by PR to `develop`. Keep the change scope explicit. Promotion to `main` and publication require separate owner approval.

```sh
npm ci --ignore-scripts
npm run check:client
npm test
npm run check:regression
npm run check:package
```

CI runs Windows/Ubuntu with Node.js 22/24, pinned offline native Harness integration and the Suite release gate. Record exact SHA, Host/OS, tested scope, result and limitations. Use disposable Profiles and synthetic data; never modify a user's primary Profile as a shortcut. Reuse relevant evidence and rerun affected regressions rather than repeating unrelated QA. Mandatory CI still applies. A static comparison, jsdom or CI pass does not establish full Desktop acceptance.

## Phase 04 — acceptance and owner disposition (2026-11-28)

Owner accepted Phase 04 integration (target v1.2.1) via [PR #92](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/pull/92). Exact candidate `b71cc93395a7868078cb4037c8c1f5d27b1ed901` passed [CI 46070478086](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/actions/runs/46070478086) and scoped Desktop acceptance 3/3: Archive Manager, Humanizer Studio, Environment & Context. The optimizations reuse the authorized Archive inventory, memoize Studio model capability normalization and reuse Environment membership checks across unchanged snapshots. Existing admission, freshness and action-time guards remain intact. No measured whole-process speedup is claimed. The earlier Studio timeout did not recur and its cause was not established; the 120-second deadline was retained. [Full historical record](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/architecture/development.md#phase-04--acceptance-and-owner-disposition-2026-11-28).

## Phase 05 — scoped acceptance and owner disposition (2026-11-30)

[PR #93](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/pull/93) integrates nine-locale suite UI, metadata and detail documents, global UI language for My Profile, native theme alignment, update confirmation focus/cancellation and localized dynamic outcome/editorial corrections. Exact pre-version-bump code candidate `bf200cf4ced1d88103d8802c2a0ef4fada64b34e` passed [CI 46485636906](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/actions/runs/46485636906) (5/5). Codex Desktop evidence on `6002c6437cf1294c153dc1e4c53004658f4af42a` used Windows DSH Desktop 0.2.2-rc.5, verified 165 installed distribution files and loaded browser bytes, and preserved the primary Profile fingerprints. The original matrix: 142 PARTIAL, 2 FAIL, 18 BLOCKED, 0 fully accepted. Source/simulated checks and sampled native UI results are distinct evidence layers.

| Item | Evidence and limitation | Owner disposition |
| --- | --- | --- |
| P5-UI-13 Light/Dark | Eight surfaces across nine locales and both themes; one Studio narrow-window sample. Full contrast/reflow and state matrix not completed. | Accepted (A), no further testing required. |
| P5-UI-14 A11Y | Studio Tab/focus/Enter and narrow view; focus/cancel/return in React/jsdom. Other keyboard, assistive-technology and contrast checks incomplete. Arabic native detail LTR failed in both themes. | Accepted (A); A11Y-001 Host limitation expressly excluded from suite gate. No WCAG conformance claim. |
| Adaptive Reasoning | 18 native combinations BLOCKED without a reasoning-capable test model; existing automated evidence retained. | Accepted (A), no extra Desktop test. |
| Direct Chat | Entry surfaced across locales/themes; full native conversation cycle not exercised. | Accepted (A), reuse earlier evidence. |
| Suite Updates | Native synthetic HTTP 429 locale switch preserved status code and one request. Dynamic outcome, confirmation, focus and Escape tested in jsdom; native update confirmation/outcome not executed. | Accepted (A), no actual update or further native test required. |
| P5-UI-15 linguistic review | Nine locale catalog confirmed; L10N-001 simulation passed; L10N-002 copy corrected and CI passed. Editorial review sampled, not comprehensive native-speaker review. | Accepted (A) after green CI; future refinements may be ordinary maintenance. |

DESKTOP-001 resolved by exact candidate identity; DESKTOP-002 corrected because owner deliberately signed in; DESKTOP-003 was a duplicate staging manifest affecting test module resolution, resolved without a suite source change. These are not outstanding product defects. Owner waived unexecuted coverage within Phase 05 scope; historical results are not upgraded to PASS. Code changes and decisions are recorded in the [PR](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/pull/93) and [previous development record](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/architecture/development.md). Source version alignment and documentation cleanup require new exact-head CI; the earlier Desktop observations must not be attributed to a different build.

Version/documentation candidate `40b76e4` passed dependency installation/audit and deterministic carrier checks, but [CI 46489081633](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/actions/runs/46489081633) failed at `npm test` in all four matrix jobs on the legacy Phase 08 assertion equating the published badge with the source version. Update only that regression to enforce a matching source badge, dynamic published-release badge/link and absence of hard-coded published-version badges; retain lockfile checks and unrelated safety tests. Static assertion predicates and negative controls verified; [CI 46489713612](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/actions/runs/46489713612) passed all five jobs at `5e9ed5309f62437ab1a2a2f52be7fb1fd27e7b7f`. Subsequent package/native steps were skipped in the failed run.

## Verification boundaries and release governance

The suite owns its code, lifecycle, storage, request construction, context additions and UI. DSH internals, inference quality, provider latency and retention, network, OS and hardware remain external. Preserve native authorization, privacy and freshness when optimizing. Acceptance of limited evidence does not guarantee absence of defects.

The owner-approved branch and tag rules were previously verified: [branch ruleset 28022044](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/rules/28022044) targets main/develop with PR-only integration, strict matrix checks and no deletion/force push; [tag ruleset 28202361](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/rules/28202361) protects version tag updates/deletion while permitting creation. Do not alter protections or bootstrap required checks by merging a draft PR. Confirm actual rules and required check state before integration. Future-release immutability was owner-reported; confirm its actual status on separately authorized publication. [Historical governance evidence](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/architecture/development.md#phase-37--release-governance-and-verified-rules).

Release checklist:
1. Confirm owner disposition of findings and exact-head green mandatory CI.
2. Align manifest, lockfile root versions, updater carrier, source documentation and changelog; preserve exact distribution inventory. Use the GitHub Releases page for actual publication status.
3. Review the promotion candidate and full commit SHA. Never move published version tags. Promotion, tag creation and publication require separate owner approval.
4. On eventual develop-to-main promotion, remove the unsuccessful Google verification experiment from the resulting main tree: root `google7b5b35dbd5f69d1c.html` and the google-site-verification meta tag in README.md. Do not propagate the experiment into develop or remove unrelated README content (owner instruction 2026-11-29).
5. After separately authorized publication, verify release metadata/tag identity and pinned install in a disposable Profile; retain previous source SHA and backup guidance. Rollback and retention are subject to Host behavior.

## Historical evidence

The active guide describes the current architecture and acceptance boundaries, not a running phase log. Earlier engineering checkpoints are preserved at the reviewed [prior architecture revision](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/architecture/development.md), [verification evidence](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/IMPROVEMENTS.md), [Studio development checkpoint](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/plugins/humanizer-studio-development.md) and [Studio acceptance report](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/plugins/humanizer-studio-acceptance-report.md). These immutable links retain historical findings and decisions without presenting superseded checkpoints as current instructions. [Changelog](../../CHANGELOG.md) remains the version history.
