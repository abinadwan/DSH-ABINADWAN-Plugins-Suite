# Implemented improvements — evidence index

This source-only index points to scoped verification and historical records. The current [architecture and verification guide](architecture/development.md), [component contracts](DETAIL.md) and [changelog](../CHANGELOG.md) govern current behavior; historical checkpoints and unexecuted cases are not present-day failures or passes without evidence.

| Scope | Current disposition / evidence |
| --- | --- |
| My Profile response preferences, disclosure and language experiments | [Original verification record](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/IMPROVEMENTS.md); [current settings and privacy contract](plugins/my-profile.md). Model-specific observations do not guarantee semantic compliance. |
| Direct Chat tool denial, identity and authorization | [Original verification record](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/IMPROVEMENTS.md); [current component contract](../plugins/direct-chat/README.md). DC-06 closed within the owner-approved scope; correction CI passed, additional local retest not executed. |
| Humanizer Studio | [Historical development](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/plugins/humanizer-studio-development.md), [historical acceptance](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/bf200cf4ced1d88103d8802c2a0ef4fada64b34e/docs/plugins/humanizer-studio-acceptance-report.md), [current user guide](../plugins/humanizer/README.md). |
| Phase 04 | [Owner disposition](architecture/development.md#phase-04--acceptance-and-owner-disposition-2026-11-28); [PR #92](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/pull/92). |
| Phase 05 | [Owner disposition and evidence limits](architecture/development.md#phase-05--scoped-acceptance-and-owner-disposition-2026-11-30); [PR #93](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/pull/93); [prior code CI 5/5](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/actions/runs/46485636906). |

Keep evidence tied to exact revisions, document residual risks and use sanitized synthetic data. Preserve superseded records through Git history rather than copying them into the installed package.
