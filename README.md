<p align="center">
  <img src="docs/assets/abinadwan-plugins-suite-banner.webp" alt="ABINADWAN Plugins Suite — a modular, open-source plugin bundle for DeepSeek Harness (DSH)" width="900" />
</p>

<table align="center">
  <tr>
    <td align="center" width="130"><a href="docs/DETAIL.md#environment--context"><img src="plugins/environment-context/icon.png" alt="Environment &amp; Context icon" width="70" height="70" /></a><br/><sub><b>Environment &amp;<br/>Context</b></sub></td>
    <td align="center" width="130"><a href="docs/DETAIL.md#humanizer"><img src="plugins/humanizer/icon.png" alt="Humanizer icon" width="70" height="70" /></a><br/><sub><b>Humanizer</b></sub></td>
    <td align="center" width="130"><a href="docs/DETAIL.md#my-profile"><img src="plugins/personal-profile/icon.png" alt="My Profile icon" width="70" height="70" /></a><br/><sub><b>My Profile</b></sub></td>
    <td align="center" width="130"><a href="docs/DETAIL.md#direct-chat"><img src="plugins/direct-chat/assets/png/icon-256.png" alt="Direct Chat icon" width="70" height="70" /></a><br/><sub><b>Direct Chat</b></sub></td>
    <td align="center" width="130"><a href="docs/DETAIL.md#chat-control"><img src="plugins/conversation-lifecycle/assets/png/icon-256.png" alt="Archive Manager icon" width="70" height="70" /></a><br/><sub><b>Archive Manager</b></sub></td>
    <td align="center" width="130"><a href="docs/DETAIL.md#adaptive-reasoning"><img src="plugins/adaptive-reasoning/assets/png/icon-256.png" alt="Adaptive Reasoning icon" width="70" height="70" /></a><br/><sub><b>Adaptive<br/>Reasoning</b></sub></td>
  </tr>
</table>

<p align="center">
  <sub>A modular, open-source plugin bundle for <a href="https://github.com/deepseek-ai/deepseek-harness">DeepSeek Harness (DSH)</a>. Independent community project, not an official DeepSeek product.</sub>
</p>

<p align="center">
  <a href="https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/actions/workflows/test.yml"><img alt="CI" src="https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/actions/workflows/test.yml/badge.svg" /></a>
  <a href="https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases"><img alt="Latest published release" src="https://img.shields.io/github/v/release/abinadwan/DSH-ABINADWAN-Plugins-Suite?label=published%20release" /></a>
  <a href="CHANGELOG.md"><img alt="Source version v1.2.2" src="https://img.shields.io/badge/source-v1.2.2-2563eb" /></a>
  <a href="LICENSE"><img alt="MIT license" src="https://img.shields.io/badge/license-MIT-22c55e" /></a>
</p>

<p align="center">
  <a href="https://developer.mozilla.org/en-US/docs/Web/JavaScript"><img alt="JavaScript ES modules" src="https://img.shields.io/badge/JavaScript-ESM-F7DF1E?logo=javascript&amp;logoColor=black" /></a>
  <a href="https://nodejs.org/"><img alt="Node.js 22 and 24 — development and CI" src="https://img.shields.io/badge/Node.js-22%20%7C%2024-339933?logo=nodedotjs&amp;logoColor=white" /></a>
  <a href="https://react.dev/"><img alt="React 19" src="https://img.shields.io/badge/React-19-149ECA?logo=react&amp;logoColor=white" /></a>
  <img alt="Cordis plugin framework" src="https://img.shields.io/badge/Cordis-plugin%20framework-475569" />
  <a href="https://github.com/deepseek-ai/deepseek-harness"><img alt="DeepSeek Harness DSH" src="https://img.shields.io/badge/DeepSeek%20Harness-DSH-0F172A" /></a>
</p>

> **Source version:** `1.2.2`. This revision includes Phase 04 efficiency and Phase 05 interface/localization improvements. See [CHANGELOG.md](CHANGELOG.md) for changes and verification status.
>
> **Published releases:** The [GitHub Releases page](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases) is authoritative. Install an approved published stable release by its full commit SHA; a source version, passing CI or merge is not publication.

## Overview

The suite installs as **one DSH bundle** containing **six independently toggleable components**. Each component has its own icon, metadata and activation state. For consistency, this README links to the full feature reference instead of repeating partial feature descriptions.

| Component | Default | Full description |
| --- | --- | --- |
| <img src="plugins/environment-context/icon.png" width="32" alt="Environment & Context icon" /> **Environment & Context** | On | [Details](docs/DETAIL.md#environment--context) |
| <img src="plugins/humanizer/icon.png" width="32" alt="Humanizer icon" /> **Humanizer** | On | Writing Skill + Humanizer Studio (v1.2.0) · [Details](docs/DETAIL.md#humanizer) |
| <img src="plugins/personal-profile/icon.png" width="32" alt="My Profile icon" /> **My Profile** | Off | [Details](docs/DETAIL.md#my-profile) |
| <img src="plugins/direct-chat/assets/png/icon-256.png" width="32" alt="Direct Chat icon" /> **Direct Chat** | Off | [Details](docs/DETAIL.md#direct-chat) |
| <img src="plugins/conversation-lifecycle/assets/png/icon-256.png" width="32" alt="Archive Manager icon" /> **Archive Manager** | Off | [Details](docs/DETAIL.md#chat-control) |
| <img src="plugins/adaptive-reasoning/assets/png/icon-256.png" width="32" alt="Adaptive Reasoning icon" /> **Adaptive Reasoning** | Off | [Details](docs/DETAIL.md#adaptive-reasoning) |

[Complete component capabilities and limitations](docs/DETAIL.md) · [Documentation index](docs/README.md)

## Interface and localization

- Suite-owned interfaces follow the current DSH display language: English (`en`), Arabic (`ar`), Chinese (`zh`), Spanish (`es`), French (`fr`), German (`de`), Japanese (`ja`), Russian (`ru`) and Portuguese (`pt`).
- The suite includes Arabic UI dictionaries for DSH and its own RTL-aware controls. Metadata and full component details are localized in these nine languages; unsupported suite strings fall back to English where applicable.
- My Profile has no independent UI language override. The model response-language preference and Studio input/output languages remain independent of the UI.
- Suite-owned controls use native theme tokens where applicable. Light and dark themes received scoped Desktop review; full accessibility, contrast and editorial certification are not claimed. Native DSH Markdown detail rendering can remain LTR for Arabic; this is a documented Host limitation.

## Humanizer — Skill and Studio

Humanizer remains one component with one activation switch, icon and identity. The existing **Humanizer Skill** supports editing inside DSH conversations when loaded by the agent. **Humanizer Studio** is a standalone editing workspace introduced in v1.2.0, in the sidebar below Automation tasks when supported by the Host. It does not replace the Skill or add a seventh component.

| Studio service | Purpose |
| --- | --- |
| Humanize | Improve natural phrasing |
| Rewrite | Rephrase while retaining meaning |
| Improve Style | Improve flow and readability |
| Professional | Adapt to a professional tone |
| Proofread | Correct spelling and grammar |
| Shorten | Remove redundancy while preserving essentials |
| Expand | Elaborate without unsupported facts |
| Translate | Translate into the selected output language |
| Custom | Follow an explicit editing brief |

Studio uses the native DSH model catalog for configured local and cloud providers, with optional native reasoning effort only when advertised by the selected model. It offers source/result language controls, a read-only selectable result, explicit copy buttons, elapsed processing time and cancellation. Text remains transient by default; saving or restoring a Profile-local draft/history item is explicit. The selected provider and Host middleware may observe or retain submitted content. Review output for accuracy; no detector-evasion or guaranteed model-quality claims.

[Humanizer usage and limitations](plugins/humanizer/README.md) · [Component reference](docs/DETAIL.md#humanizer)

## Technologies and architecture

```mermaid
flowchart TD
  DSH["DeepSeek Harness"] --> SUITE["ABINADWAN Plugins Suite"]
  SUITE --> ENV["Environment & Context"]
  SUITE --> HUM["Humanizer"]
  SUITE --> PROF["My Profile"]
  SUITE --> CHAT["Direct Chat"]
  SUITE --> ARCH["Archive Manager"]
  SUITE --> REASON["Adaptive Reasoning"]
```

[Full system architecture](docs/architecture/development.md#system-architecture) · [Individual component diagrams](docs/architecture/development.md#component-architecture-diagrams) · [Shared update flow](docs/architecture/development.md#shared-suite-updates)

| Layer | Technology / integration |
| --- | --- |
| Plugin runtime | **JavaScript ES modules (ESM)**, **Cordis** plugin loading, DSH's native package bundle and `cordis.patch.yml` |
| Host integration | DSH **Plugin Manager**, Skills, native Session/Workspace APIs, Settings/Remote services and access controls |
| Interface | DSH native UI slots and **React** components; component-specific locale and icon exports |
| Localization | Nine suite UI locales (including the bundled Arabic DSH locale); suite-owned UI follows the active DSH language. Content and model response language remain independent. |
| Configuration | One package with separate component identities and Host-managed settings; no independent application server required |
| Testing | **Node.js `node:test`**, React/DOM fixtures, **jsdom**, **axe-core**, native contract checks and packaged-artifact validation |
| CI | **GitHub Actions** on Windows and Linux with Node.js **22 and 24** |

The package is distributed as ready-to-run JavaScript. Installing it into DSH **does not require a local build step**. Node.js and npm are needed for contributor development and testing, not for ordinary installation through Harness Desktop.

The `package.json` exports and `cordis.patch.yml` define the bundle, while the package-root client registers UI integrations against services provided by DSH. The browser carrier is generated from `client-src/` and canonical profile/locale sources (`npm run build:client`); no build is needed for installation. The build is tested against pinned DSH development dependencies; real Desktop behavior is a separate acceptance boundary.

## Installation (Harness Desktop)

1. Open **DeepSeek Harness Desktop** and select the **Profile** in which the plugin should run.
2. Visit [GitHub Releases](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases) and choose an approved, **published stable release**. Obtain the complete **40-character commit SHA** of its verified source revision.
3. In Harness, open **Plugins → Add plugin**, select its supported Git/GitHub installation method and supply this reference with the actual SHA:

```text
github:abinadwan/DSH-ABINADWAN-Plugins-Suite#RELEASE_COMMIT_SHA
```

4. Complete the installation through the native Plugins UI, then **restart Harness** if requested.
5. Open **Plugins → ABINADWAN Plugins Suite**, enable the bundle and select the components you want to activate.

Replace `RELEASE_COMMIT_SHA` with the full commit SHA of the chosen [published stable release](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases). Test development commits using a reviewed full SHA in a disposable DSH Profile.

**Profile separation matters:** Desktop and CLI can use different DSH Profiles. Installing into a CLI Profile does not necessarily install into the Desktop Profile. Before replacing an existing installation, preserve its known-good revision, configuration and any relevant user backup.

### Manual updates

The suite detail view includes **Suite updates (GitHub Releases)**, with a read-only release check and user-confirmed update action for eligible full-SHA-pinned Git installations. Actual installation is delegated to the native DSH Plugin Manager. **There is no unattended update**, and failure recovery/restart behavior depends on the Host. For version eligibility, manual migration from unpinned Git installs, security limitations and recovery guidance, see [Installation and updates](docs/DETAIL.md#installation-and-updates).

## Development

A local development environment requires **Node.js 22 or 24** and npm:

```sh
git clone https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite.git
cd DSH-ABINADWAN-Plugins-Suite
git switch -c feature/your-change origin/develop
npm ci --ignore-scripts
npm run check:client
npm test
npm run check:regression
npm run check:package
```

`npm test` covers component/runtime contracts, UI fixtures, documentation references and the configured safety cases. `npm run check:package` creates and checks the packaged plugin against its source expectations. CI runs these checks and pinned offline Harness integration fixtures on Windows and Ubuntu with Node.js 22 and 24. Desktop acceptance requires separate tests.

`develop` is the integration branch. Use it as the base for feature PRs; follow the [architecture and maintenance guide](docs/architecture/development.md), preserve component boundaries, and rerun affected regressions in addition to mandatory CI. The consolidated changes go to `main` through owner review, and release publication requires separate approval. See the [component details](docs/DETAIL.md), [changelog](CHANGELOG.md) and [development and verification guide](docs/architecture/development.md).

## Documentation and project policy

- [Component functionality, constraints and troubleshooting](docs/DETAIL.md)
- [Current documentation index](docs/README.md)
- [Release history](CHANGELOG.md) · [Security policy](SECURITY.md) · [Third-party notices](THIRD_PARTY_NOTICES.md)
- [Accessibility commitment and reporting barriers](ACCESSIBILITY.md)
- [Artwork provenance](docs/design/BRANDING.md) · [License](LICENSE)

The suite is an independent community project distributed under the **MIT License**; it is not an official DeepSeek product. DSH and third-party names belong to their respective owners.
