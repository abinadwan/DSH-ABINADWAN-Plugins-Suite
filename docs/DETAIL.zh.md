# ABINADWAN Plugins Suite — 组件详情

**[已发布版本](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases)** 这是一个由社区维护的 DSH 捆绑包，提供六个可独立启停的组件。软件包的公开标识仍为 `@abinadwan/dsh-plugins-suite`。

> **源码版本：** `1.2.2`。各版本的变更见[变更日志](../CHANGELOG.md)。
>
> **发布边界：** 提升版本号、合并开发分支或 CI 成功，均不等于发布 GitHub Release，也不代表所有 Desktop 安全路径均已验证。实际发布的制品请参阅[发布页面](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases)。

**界面语言：** 套件自身的界面随 DSH 当前界面语言切换，支持九种语言。DSH 原生 Markdown 详情仍可能以 LTR 显示阿拉伯语。模型回复语言与 Studio 内容语言相互独立。

## 组件概览

| 组件 | 默认状态 | 使用位置 | 已实现的功能边界 |
| --- | --- | --- | --- |
| <img src="../plugins/environment-context/icon.png" width="28" alt="环境与上下文图标"/> **Environment & Context** | 启用 | 会话标题栏 / 右侧检查器 | 只读会话摘要及估算用量 |
| <img src="../plugins/humanizer/icon.png" width="28" alt="Humanizer 图标"/> **Humanizer** | 启用 | 技能注册表 / 智能体请求；Humanizer Studio 侧栏（v1.2.0） | 运行时技能及独立的九种编辑操作工作区 |
| <img src="../plugins/personal-profile/icon.png" width="28" alt="个人资料图标"/> **My Profile** | 停用 | **设置 → 我的资料** | 已保存的个人上下文和原生系统偏好 |
| <img src="../plugins/direct-chat/assets/png/icon-256.png" width="28" alt="直接聊天图标"/> **Direct Chat** | 停用 | 原生**新建会话**下方 | 一个共享工作区，独立的原生聊天会话 |
| <img src="../plugins/conversation-lifecycle/assets/png/icon-256.png" width="28" alt="归档管理器图标"/> **Archive Manager** | 停用 | 侧栏中的**归档** | 经授权的归档浏览、搜索、保护和原生恢复 |
| <img src="../plugins/adaptive-reasoning/assets/png/icon-256.png" width="28" alt="自适应推理图标"/> **Adaptive Reasoning** | 停用 | 原生输入区 / 模型推理力度设置 | 手动会话推理力度、可选推荐和 Profile 汇总统计 |

启用组件时保留既有内部 ID 和已保存的设置命名空间。停用组件会移除其活动界面和行为；**停用不等于删除数据**。上述图标为捆绑包内的文件，并非远程服务。参见[美术资源来源](design/BRANDING.md)。

## Environment & Context — 环境与上下文

<img src="../plugins/environment-context/icon.png" width="64" alt="青绿色显示器"/>

**可用功能：** 针对当前所选会话及关联工作区的原生只读检查器。显示浏览器和环境信息、报告的上下文压力、消息/工具/系统 token 类别估算、输出 token 摘要和近期会话活动。可从会话标题栏或右侧栏打开，并跟随当前 DSH 会话。检查器要求会话已进入当前原生授权会话列表，隐藏存在歧义的工作区元数据，并在连接变化时使之前观察到的快照失效。现有已挂载界面在重新挂载前使用刷新的列表投影；若就绪列表尚未刷新，私有元数据仍不可用。它不构成独立的授权边界。

**不提供的功能：** 不能赋予模型更多上下文、编辑文件、更改模型 token 上限、修复记忆或提供权威账单。各 token 类别的数量均为估算；计费总量以供应商账单数据为准。DSH 未提供授权数据源时，连接器和文件变更视图可能仅显示可用性提示。

[组件说明](../plugins/environment-context/README.md) · [截图](assets/environment-session.webp)

## Humanizer

<img src="../plugins/humanizer/icon.png" width="64" alt="紫色书写铅笔"/>

启用组件后，通过 DSH 公共技能服务注册运行时技能 `abinadwan-humanizer`。提供文本，并要求根据清晰度、自然表达、受众、语气或语言进行编辑。技能要求保留事实、引用、不确定性和作者意图；禁止无依据地保证绕过检测或虚假宣称由人类创作。

**范围：** 仅在智能体加载该技能时使用；它**不是**后台改写器、通用拦截层或模型检测规避工具。输出取决于当前选择的模型和供应商。停用后不再提供新的技能发现，但已加载技能的会话可能在上下文中保留此前的文字。

### Humanizer Studio — v1.2.0

当 Host 服务可用时，同一组件还会在原生侧栏的 Automation 任务下提供独立编辑工作区。技能的标识与激活方式不变。Studio 支持自然化、改写、改进文风、专业化、校对、缩短、扩展、翻译和自定义。可独立于会话选择已配置的本地或云端模型、源语言和结果语言；自定义模式还可指定编辑要求。

**控件：** 仅当模型支持时提供其原生公布的推理力度选项；默认值将选择权交给模型。提供可选中的只读输出、显式复制源文和结果、字符计数、清空、取消，以及包含 Host 和供应商开销的窗口本地计时。请求的推理力度不代表供应商确认的实际力度。

**隐私：** Studio 不自动保存，也不隐式执行会话或工具。通过显式操作管理当前 Profile 内的一份草稿和最多十条历史记录；保存的数据为明文，恢复不会调用模型，删除为逻辑删除。Host 中间件和选定的供应商可能看到并保留提交内容。应检查模型输出；不保证内容保真或规避检测。

**验证：** 九种操作均至少有一个手动成功样例；HS-BUG-003 的所有者验收通过 8/8。结果仅适用于已验证范围；所有者批准发布时已记录限制和未执行的用例。Studio 于 v1.2.0 引入。

[Humanizer 技能及 Studio 用法](../plugins/humanizer/README.md)

## My Profile — 我的资料

<img src="../plugins/personal-profile/icon.png" width="64" alt="琥珀色个人资料图标"/>

**导航：** 在插件中启用组件，然后打开**设置 → 我的资料**。旧的主侧栏 Personal Profile 按钮已移除；内部 ID 和存储配置*未*重命名。

**信息和指令：** 第 5 版使用一条原生设置记录，包含已填写的首选姓名、国籍、性别、回复风格、语言、特征、预设及自定义指令。保存后，支持的本地和云端模型可获得这些值。空字段和未指定的性别不传递。DSH 动态运行时上下文提供个人信息和每轮更新的已保存回复偏好提醒；原生系统区块提供完整的回复指令。较旧的注册表使用合并的系统区块。插件不会增加模型调用或阻止继续会话。

**界面语言：** 我的资料遵循当前 DSH 界面语言。为保持兼容性，旧备份中的语言值会保留，但不再控制界面。模型回复语言偏好仍然独立。

**备份与恢复：** 未加密的 v5 JSON 导出包含草稿；仍可读取 v1–v5 的导入文件。“审查并合并”保留未提供的设置；“全部替换”要求确认。旧记录迁移要求审查后保存，并提供原始记录导出。

**限制：** 设置访问需由 Host 授权并检查修订版本。连接重置或失去读取权限时会清除旧草稿。此前的个人资料上下文可能留存在历史记录、供应商副本或摘要中；修改不会将其抹除。可选运行时上下文受 DSH 自身的抑制机制约束。原生 Desktop 与真实模型的实际效果仍是独立的验收边界。

[当前设置契约](plugins/my-profile.md)

## Direct Chat — 直接聊天

<img src="../plugins/direct-chat/assets/png/icon-256.png" width="64" alt="蓝色聊天气泡"/>

**导航：** 启用 Direct Chat 后，使用 DSH 原生**新建会话**控件正下方的按钮。**直接聊天历史**在该控件旁打开，列出注册的 Direct Chat 工作区中的授权会话，支持元数据搜索，默认按最后活动排序。Host 能核实最多 100 个注册会话的全部创建时间时，才提供按创建时间排序。历史记录每页 25 条，原生项目树和新建会话控件保持可用。当 Archive Manager 的保护设置可用时，可通过历史对话框使用原生会话重命名操作，也可使用原生工作区菜单。

**已实现：** 将当前 Profile 所有的永久目录 `abinadwan-direct-chat-data/Direct Chat` 注册为一个 DSH 工作区。可复用空白草稿会话。发送第一条消息后，下次 Direct Chat 会创建另一个原生会话 ID，具有独立历史和智能体续接；插件不会将其他会话的记录复制到新请求。可通过原生工作区/会话界面重新打开会话，所有者报告 Windows Desktop 重启后记录仍保留。此前创建的实验性 `session-*` 目录及注册会保留，不会自动删除或迁移。

**工具安全：** Host 安装执行前策略及守卫策略，拒绝在 Direct Chat 路径执行 DSH 工具。Windows 上使用同一云端模型的对比测试观察到普通工作区执行了 PowerShell 命令，而 Direct Chat 返回**“直接聊天不运行工具”**（Direct chats do not run tools.）。这是已接受的**行为证据**，并非对所有 Host 工具路径或第三方/插件边界的全面审计。

**非目标及风险：** 同一 Direct Chat 工作区内的所有会话共享文件系统工作目录 `cwd`。历史记录独立**不代表**每个聊天具有独立文件权限、LPAC/AppContainer 隔离或独立加密存储。支持的重命名操作遵守已保存的 Archive Manager 保护设置。旧的保留预览不再显示；不提供自动清理或删除会话。进一步的跨会话请求追踪和深入 Host 授权测试已**经所有者批准延期**，而非通过。此前 v1.0.0 的行为证据对应[第二阶段实现](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/pull/25)。基于 v1.0.2 原生验收，所有者批准的标题搜索范围为 1,000 个注册会话。10,000 会话原生压力测试失败（仅 8,185 个标题可用）；精确 ID 查询正常。这不是性能 SLA，也不是对 Host 的修复。

[Direct Chat 契约](../plugins/direct-chat/README.md)

<a id="chat-control"></a>
## Archive Manager — 归档管理器

<img src="../plugins/conversation-lifecycle/assets/png/icon-256.png" width="64" alt="归档管理器图标"/>

**原名 Chat Control 和 Conversation Lifecycle。** 在插件中启用，然后打开侧栏的**归档**（未固定时在**更多**中）。不再提供专用设置页。内部组件/模块 ID `abinadwan-conversation-lifecycle` 和存储记录结构保持不变。历史保留期和可见性值仍保存，但不再作为清理控件展示或应用。

全页中心使用授权的工作区和会话元数据以及同一归档清单进行计数、搜索、筛选和排序。显示标题、工作区、可用时的最后更新时间、保护和固定状态。排除有歧义、未获准、空白、子智能体及旧版 Direct Chat 条目。DSH 原生侧栏负责**视图选项 → 隐藏已归档**；Archive Manager 不修改此筛选器。

使用行的保护复选框，限制通过 Archive Manager 恢复及受支持的 Direct Chat 重命名操作。工作区保护也适用于其内部条目。**管理已保存的保护**允许所有者管理工作区标记和已授权但未列出的现有受保护会话，不自动清除旧标记。该保护仅在插件范围内生效，不是原生 DSH 操作的锁或访问控制边界。写入设置时检查修订版本。保护记录必须包含有效且有界的会话及工作区 ID 数组；策略不可用或格式错误时禁用受保护操作。后台清单刷新保留最后一次授权的显示以维持搜索焦点，禁用修改控件并丢弃已被取代的响应。受支持的 Direct Chat 重命名在请求会话引用前和获取后都会重新读取已保存的保护设置。

选择**恢复**，再选择**确认恢复**，利用原生会话访问、最新原生目录及保护修订版本，并核对就绪的本地成员关系和会话清单，将符合条件的会话返回 DSH 会话列表。验证期间若目录、策略或连接变化，操作将被拒绝。恢复后在 DSH 中打开会话。原生端点不提供与恢复或重命名原子执行的插件保护检查。插件不会覆盖原生权限，也不能保证撤销已发出的请求。浏览不读取会话记录内容。不显示保留策略、存储用量、删除、清理预览或自动清理控件。

**验收边界：** 先前的原生恢复证据不代表 Archive Manager 最终界面已全面验收。

## Adaptive Reasoning — 自适应推理

<img src="../plugins/adaptive-reasoning/assets/png/icon-256.png" width="64" alt="粉色推理柱形图"/>

**已实现：** 对于支持选择推理力度的模型，界面可通过当前模型/供应商路由，向驻留根智能体/会话**手动**应用符合条件的力度。Host 在更改会话模型选择前验证路由标识和能力。可主动启用**推理力度推荐**，使用 Harness Host 上的确定性分类器分析文本。分类器只考虑模型公布的力度级别，保留明确的会话选择，并返回原因标签，不记录样本。通过既有手动控件编辑会话力度。

**统计：** 所有者可以查看和重置汇总计数。具有启动器 Profile 的 Host 将有界的供应商/模型/力度汇总保存在其中。不支持的 Host 将计数保存在内存。Token 字段使用适配器报告的用量，可能不完整。计数在最大安全整数处饱和。临时请求关联仅保留必要的用量和路由字段；新出现的类似 URL 或含控制字符的标识符不作为路由标签收集。已有的有效历史标签仍可读取；自定义供应商/模型标识可能包含个人信息。在 POSIX 上，统计文件若不属于有效用户或设置了组/其他用户权限位，则拒绝使用，且不修改现有权限。Windows ACL 仍继承，实际访问权限未经独立验证。插件拥有的所有响应均不可缓存，来自旧连接的统计响应会被丢弃。读取和重置均由原生所有者授权控制。取消重置无法撤销已经开始的事务。突然退出可能丢失近期缓冲计数；统计文件独立于已保存的力度设置。

**未实现：** 自动应用、仅单条消息的临时力度以及插件管理的子智能体力度策略。这些请求路径会被明确拒绝，而非静默持久化具有误导性的选择。某些模型不提供力度选项。

## 安装与更新

支持的安装标识为 `@abinadwan/dsh-plugins-suite`。请选择正确的活动 Harness Profile；Desktop Profile 与其他 CLI Profile 不可互换。使用原生**插件 → 添加插件**流程，并提供来自已发布版本的、经批准的**完整 40 字符 Git commit SHA**：

~~~text
github:abinadwan/DSH-ABINADWAN-Plugins-Suite#RELEASE_COMMIT_SHA
~~~

CLI 安装时，在运行该 Profile 的环境中使用对应的 DSH `plugin --profile <name> add` 流程。替换或迁移前备份 My Profile 和 Profile 配置。使用完整发布 commit SHA 安装已发布的稳定版本。更新器通过已发布版本发现变更。

**套件更新（GitHub Releases）** 位于套件插件详情页。启动时及加载期间每 24 小时检查已发布且非预发布的 GitHub Release，也可手动**再次检查**。如存在更新版本，**立即更新**验证标签、不可变目标 SHA 和远程软件包清单；要求用户确认，再交由 DSH 的 `pluginManager.updateBundle` 执行。没有无人值守安装。应用内更新要求当前 Git 安装固定到完整 commit SHA；未固定的 Git 安装将获得手动迁移指引。更新可能需要重启；Host 会尝试回滚，但无法保证所有故障情况下均成功。

更新器**不会**跟踪未经审查的 `develop` 提交、自动替换跟踪分支的安装、静默重启 Desktop 或将用户会话复制到 GitHub。此更新检查器并不是 Desktop 应用更新器。

## 兼容性、验证及剩余门槛

- 开发测试使用固定版本的 DSH/Loader 库，在 Windows 和 Linux 的 Node 22/24 上运行 `npm test`、`npm run check:regression` 和 `npm run check:package`。这些测试不能替代真实 Desktop 验证。
- 已接受的 Windows Direct Chat 行为测试不证明高保证的文件系统或请求级隔离；My Profile 最终多语言设置冒烟测试及请求级隐私评估仍需单独跟踪。
- 发布版本与 Desktop 安装是独立操作。升级前请检查发布说明以及 Host 和 Desktop 的验证限制。

## 支持、许可及来源

[根 README](../README.md) · [文档索引](README.md) · [变更日志](../CHANGELOG.md) · [安全策略](../SECURITY.md) · [问题反馈](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/issues)

本项目由社区维护，采用 MIT 许可，独立于 DeepSeek 和 DSH Desktop 厂商。实际行为取决于被测试的版本和 Host。
