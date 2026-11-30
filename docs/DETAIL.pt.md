# ABINADWAN Plugins Suite — detalhes dos componentes

**[Versões publicadas](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases)** Um pacote DSH mantido pela comunidade oferece seis componentes que podem ser ativados e desativados independentemente. A identidade pública do pacote continua sendo `@abinadwan/dsh-plugins-suite`.

> **Versão do código-fonte:** `1.2.2`. Consulte o [histórico de alterações](../CHANGELOG.md) para conhecer as mudanças por versão.
>
> **Limites da publicação:** incrementar a versão, mesclar uma branch de desenvolvimento ou obter sucesso na CI não publica uma GitHub Release nem valida todos os caminhos de segurança do Desktop. Consulte a [página de versões](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases) para conhecer os artefatos efetivamente publicados.

**Idioma da interface:** As interfaces da suíte seguem o idioma ativo do DSH em nove idiomas. Os detalhes Markdown nativos do DSH podem permanecer em LTR para o árabe. O idioma de resposta do modelo e os idiomas de conteúdo do Studio são independentes.

## Visão geral dos componentes

| Componente | Padrão | Onde usar | Escopo implementado |
| --- | --- | --- | --- |
| <img src="../plugins/environment-context/icon.png" width="28" alt="Ícone de ambiente e contexto"/> **Environment & Context** | Ativado | Cabeçalho da conversa / inspetor à direita | Resumos de sessão somente leitura e uso estimado |
| <img src="../plugins/humanizer/icon.png" width="28" alt="Ícone do Humanizer"/> **Humanizer** | Ativado | Registro de habilidades / solicitações ao agente; Humanizer Studio na barra lateral (v1.2.0) | Habilidade em tempo de execução e espaço de edição independente com nove operações |
| <img src="../plugins/personal-profile/icon.png" width="28" alt="Ícone do perfil pessoal"/> **My Profile** | Desativado | **Configurações → Meu perfil** | Contexto pessoal salvo e preferências nativas do sistema |
| <img src="../plugins/direct-chat/assets/png/icon-256.png" width="28" alt="Ícone de chat direto"/> **Direct Chat** | Desativado | Abaixo do controle nativo **Nova sessão** | Um espaço de trabalho compartilhado e sessões nativas de chat independentes |
| <img src="../plugins/conversation-lifecycle/assets/png/icon-256.png" width="28" alt="Ícone do gerenciador de arquivos de conversas"/> **Archive Manager** | Desativado | **Arquivadas** na barra lateral | Consulta autorizada de conversas arquivadas, pesquisa, proteção e restauração nativa |
| <img src="../plugins/adaptive-reasoning/assets/png/icon-256.png" width="28" alt="Ícone de raciocínio adaptativo"/> **Adaptive Reasoning** | Desativado | Campo de entrada nativo / configurações de esforço do modelo | Esforço manual da sessão, recomendações opcionais e agregados do perfil |

Os componentes ativados preservam seus identificadores internos e namespaces de configurações salvas. Desativar um componente remove sua interface e seu comportamento ativos; **desativar não exclui dados**. Os ícones acima são arquivos incluídos no pacote, não serviços remotos. Consulte a [origem dos recursos gráficos](design/BRANDING.md).

## Environment & Context — Ambiente e contexto

<img src="../plugins/environment-context/icon.png" width="64" alt="Monitor verde-azulado"/>

**O que funciona:** inspetor nativo somente leitura da sessão atualmente selecionada e do espaço de trabalho associado. Exibe informações do navegador e do ambiente, pressão de contexto informada, estimativas de tokens por categoria de mensagens, ferramentas e sistema, resumos de tokens de saída e atividade recente da sessão. Abre pelo cabeçalho da conversa ou pela barra lateral direita e acompanha a sessão DSH atual. O inspetor exige a admissão atual da sessão na lista nativa de sessões, oculta metadados ambíguos do espaço de trabalho e invalida instantâneos anteriores quando a conexão muda. Instâncias já montadas usam projeções atualizadas da lista até serem remontadas; se uma lista pronta ainda não tiver sido atualizada, os metadados privados permanecem indisponíveis. O inspetor não cria uma fronteira de autorização separada.

**O que não faz:** não pode conceder contexto ao modelo, editar arquivos, alterar o limite de tokens do modelo, reparar memória ou produzir dados oficiais de cobrança. Os números de tokens por categoria são estimativas; use os dados de cobrança do provedor para os totais faturáveis. As visualizações de conectores e alterações de arquivos podem ser substituídas por avisos de disponibilidade quando o DSH não fornece uma fonte autorizada.

[Notas do componente](../plugins/environment-context/README.md) · [Capturas de tela](assets/environment-session.webp)

## Humanizer

<img src="../plugins/humanizer/icon.png" width="64" alt="Lápis roxo"/>

A ativação do componente registra a habilidade de execução `abinadwan-humanizer` por meio do serviço público de habilidades do DSH. Forneça um texto e solicite uma edição para melhorar clareza, naturalidade, adequação ao público, tom ou idioma. As instruções exigem preservar fatos, citações, incertezas e a intenção do autor; proíbem garantias sem fundamento de evasão de detectores ou alegações falsas de autoria humana.

**Escopo:** a habilidade só é usada quando carregada pelo agente; **não** é um reescritor em segundo plano, uma camada universal de interceptação nem um mecanismo de evasão de detectores de modelos. O resultado segue o modelo e o provedor selecionados. Após a desativação, a habilidade deixa de ser descoberta em novas consultas, mas uma conversa que já a carregou pode manter o texto anterior em seu contexto.

### Humanizer Studio — v1.2.0

O mesmo componente oferece um espaço de edição independente abaixo das tarefas de Automation na barra lateral nativa, quando os serviços do Host estão disponíveis. A identidade e a ativação da habilidade permanecem inalteradas. O Studio oferece humanização, reescrita, melhoria de estilo, edição profissional, revisão, redução, expansão, tradução e edição personalizada. Selecione um modelo local ou em nuvem configurado, independentemente da conversa, os idiomas de origem e resultado e as instruções de edição no modo personalizado.

**Controles:** níveis de esforço de raciocínio anunciados nativamente pelo modelo somente quando há suporte; o padrão delega a escolha ao modelo. Saída selecionável somente leitura, cópia explícita da origem e do resultado, contagem de caracteres, limpeza, cancelamento e tempo decorrido local à janela, incluindo o tempo do Host e do provedor. O esforço solicitado não equivale ao esforço efetivo confirmado pelo provedor.

**Privacidade:** o Studio não salva automaticamente nem executa sessões ou ferramentas ocultas. O gerenciamento explícito de rascunho e histórico no perfil permite um rascunho e até dez itens de histórico; os dados salvos ficam em texto sem criptografia, a restauração não invoca um modelo e a exclusão é lógica. O middleware do Host e os provedores selecionados podem observar e reter os envios. Revise a saída do modelo; não há garantia de fidelidade nem de evasão de detectores.

**Verificação:** as nove operações têm pelo menos uma amostra manual bem-sucedida; a aceitação pelo proprietário de HS-BUG-003 passou em 8/8 casos. Os resultados se limitam ao escopo verificado; o proprietário aprovou a versão com limitações documentadas e casos não executados. O Studio foi introduzido na v1.2.0.

[Uso da habilidade Humanizer e do Studio](../plugins/humanizer/README.md)

## My Profile — Meu perfil

<img src="../plugins/personal-profile/icon.png" width="64" alt="Ícone de perfil âmbar"/>

**Navegação:** ative o componente em Plugins e abra **Configurações → Meu perfil**. O antigo botão Personal Profile da barra lateral principal foi removido; os identificadores internos e a configuração armazenada *não* foram renomeados.

**Informações e instruções:** a versão 5 usa um registro nativo de configurações com os campos preenchidos de nome preferido, nacionalidade, gênero, estilo de resposta, idioma, características, predefinições e instruções personalizadas. Salvar disponibiliza esses valores para modelos locais e em nuvem compatíveis. Campos vazios e gênero não especificado são omitidos. O contexto dinâmico de execução do DSH fornece dados pessoais e um lembrete renovado a cada turno das preferências de resposta ativas e salvas; uma seção nativa do sistema fornece as instruções de resposta completas. Registros mais antigos usam uma seção de sistema combinada. O plugin não adiciona chamadas ao modelo nem impede a continuação da conversa.

**Idioma da interface:** Meu perfil segue o idioma ativo da interface do DSH. Os valores antigos de idioma nos backups são preservados por compatibilidade, mas não controlam a interface. A preferência de idioma de resposta do modelo permanece independente.

**Backup e restauração:** as exportações JSON v5 sem criptografia contêm o rascunho; importações v1–v5 continuam legíveis. Revisar e mesclar preserva configurações omitidas; substituir tudo exige confirmação. Migrar um registro anterior exige salvar após revisão e oferece a exportação do registro original.

**Limites:** o acesso às configurações é autorizado pelo Host e sujeito à verificação de revisão. Redefinir a conexão ou perder a permissão de leitura limpa o rascunho anterior. O contexto anterior do perfil pode permanecer no histórico, em cópias do provedor ou em resumos; editá-lo não o apaga. O contexto de execução opcional está sujeito ao mecanismo de supressão do próprio DSH. A aceitação no Desktop nativo e a eficácia com modelos reais permanecem fronteiras de validação separadas.

[Contrato atual de configurações](plugins/my-profile.md)

## Direct Chat — Chat direto

<img src="../plugins/direct-chat/assets/png/icon-256.png" width="64" alt="Balão de conversa azul"/>

**Navegação:** ative o Direct Chat e use o botão imediatamente abaixo do controle nativo **Nova sessão** do DSH. O **Histórico de chat direto** abre ao lado desse controle. Ele lista conversas autorizadas do espaço de trabalho Direct Chat registrado, permite pesquisa de metadados e ordena por última atividade por padrão. A ordem de criação fica disponível quando o Host consegue verificar todos os horários de criação de até 100 conversas registradas. O histórico usa páginas de 25 itens e mantém disponíveis a árvore nativa de projetos e o controle Nova sessão. Use a operação nativa de renomeação de sessão na caixa de diálogo do histórico quando as configurações de proteção do Archive Manager estiverem disponíveis, ou use o menu nativo do espaço de trabalho.

**Implementado:** um diretório permanente pertencente ao perfil, `abinadwan-direct-chat-data/Direct Chat`, é registrado como um único espaço de trabalho DSH. Uma sessão de rascunho vazia pode ser reutilizada. Após enviar a primeira mensagem, o próximo chat direto cria outro ID de sessão nativa com seu próprio histórico e sua própria continuação do agente; o plugin não copia transcrições de outras sessões para novas solicitações. As conversas podem ser reabertas pela interface nativa de espaço de trabalho e sessão, e o proprietário relatou sua retenção após reiniciar o Windows Desktop. Diretórios e registros experimentais `session-*` criados anteriormente são preservados, sem exclusão nem migração automáticas.

**Segurança das ferramentas:** o Host instala políticas de pré-execução e de proteção para negar a execução de ferramentas DSH em caminhos Direct Chat. Um teste comparativo no Windows com o mesmo modelo em nuvem observou que um espaço de trabalho normal executou um comando PowerShell, enquanto o Direct Chat retornou **“Chats diretos não executam ferramentas”** (Direct chats do not run tools.). Essa é uma **evidência comportamental** aceita, não uma auditoria completa de todas as rotas de ferramentas do Host ou das fronteiras de terceiros e plugins.

**Fora do escopo e riscos:** todas as sessões do único espaço de trabalho Direct Chat compartilham o diretório de trabalho do sistema de arquivos `cwd`. Históricos separados **não** implicam permissões de arquivos por chat, isolamento LPAC/AppContainer ou armazenamento criptografado independente. O Direct Chat respeita a proteção salva do Archive Manager nas ações de renomeação compatíveis. A antiga prévia de retenção não é mais exibida; a limpeza automática e a exclusão de sessões não estão disponíveis. Testes adicionais de rastreamento de solicitações entre sessões e autorização aprofundada do Host foram **adiados com aprovação do proprietário**, não aprovados nos testes. A evidência comportamental anterior da v1.0.0 cobre a [implementação da fase 2](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/pull/25). O escopo de pesquisa de títulos aprovado pelo proprietário é de 1.000 sessões registradas, com base na aceitação nativa da v1.0.2. Com 10.000 sessões, o teste de carga nativo falhou (8.185 títulos disponíveis); a pesquisa por ID exato funcionou. Isso não é um SLA de desempenho nem uma correção do Host.

[Contrato do Direct Chat](../plugins/direct-chat/README.md)

<a id="chat-control"></a>
## Archive Manager — Gerenciador de conversas arquivadas

<img src="../plugins/conversation-lifecycle/assets/png/icon-256.png" width="64" alt="Ícone do gerenciador de conversas arquivadas"/>

**Anteriormente chamado Chat Control e Conversation Lifecycle.** Ative-o em Plugins e abra **Arquivadas** na barra lateral (ou **Mais**, se não estiver fixado). Não há mais uma página exclusiva de configurações. O ID interno de componente/módulo `abinadwan-conversation-lifecycle` e o esquema do registro armazenado permanecem inalterados. Os valores históricos de retenção e visibilidade são preservados, mas não são mais expostos nem aplicados como controles de limpeza.

A central de página inteira usa metadados autorizados de espaços de trabalho e sessões e um único inventário de conversas arquivadas para contagem, pesquisa, filtragem e ordenação. Exibe títulos, espaço de trabalho, última atualização quando disponível, proteção e estado de fixação. Exclui linhas ambíguas, não admitidas, vazias, de subagentes e de Direct Chat antigo. A barra lateral nativa do DSH controla **Opções de visualização → Ocultar arquivadas**; o Archive Manager não modifica esse filtro.

Use a caixa de seleção de proteção de uma linha para restringir a restauração pelo Archive Manager e as ações compatíveis de renomeação do Direct Chat. A proteção do espaço de trabalho também se aplica às suas linhas. **Gerenciar proteção salva** permite ao proprietário administrar sinalizadores de espaços de trabalho e sessões protegidas existentes, autorizadas e não listadas, sem apagar sinalizadores antigos automaticamente. Essa proteção tem escopo de plugin, não é um bloqueio de operações nativas DSH nem uma fronteira de controle de acesso. As gravações de configurações verificam a revisão. Os registros de proteção devem ter arrays válidos e limitados de IDs de sessões e espaços de trabalho; uma política indisponível ou malformada desativa as operações protegidas. Uma atualização do inventário em segundo plano mantém a última exibição autorizada para preservar o foco da pesquisa, desativa os controles de alteração e descarta respostas superadas. A renomeação compatível do Direct Chat relê a proteção salva antes de solicitar uma referência de sessão e novamente após obtê-la.

Selecione **Restaurar** e depois **Confirmar restauração** para retornar uma conversa elegível à lista do DSH usando acesso nativo à sessão, catálogo nativo atualizado, revisão de proteção e dados locais de associação prontos e inventário de sessões correspondentes. As ações são recusadas se o catálogo, a política ou a conexão mudar durante a verificação. Abra a conversa no DSH após restaurá-la. Os endpoints nativos não oferecem verificações atômicas da proteção do plugin junto com a restauração ou renomeação. O plugin não substitui permissões nativas e não há garantia de revogar uma solicitação já em andamento. A consulta não lê o conteúdo das transcrições. Não são exibidos política de retenção, uso de armazenamento, exclusão, prévia de limpeza ou controles de limpeza automática.

**Limite de aceitação:** a evidência anterior de restauração nativa não comprova a aceitação completa da interface final do Archive Manager.

## Adaptive Reasoning — Raciocínio adaptativo

<img src="../plugins/adaptive-reasoning/assets/png/icon-256.png" width="64" alt="Barras rosas de raciocínio"/>

**Implementado:** para modelos que oferecem seleção do esforço de raciocínio, a interface pode aplicar **manualmente** um esforço elegível ao agente raiz residente ou à sessão, usando a rota atual do modelo/provedor. O Host valida a identidade e a capacidade da rota antes de alterar a seleção do modelo da sessão. Ative opcionalmente **Recomendação de esforço** para analisar texto com um classificador determinístico no Host Harness. Ele considera apenas os níveis anunciados pelo modelo, preserva uma seleção explícita da sessão e retorna rótulos de motivos sem registrar a amostra. Edite o esforço da sessão pelo controle manual existente.

**Estatísticas:** o proprietário pode consultar e redefinir contagens agregadas. Hosts com um perfil do inicializador armazenam nele agregados limitados por provedor/modelo/esforço. Hosts sem suporte mantêm as contagens na memória. Os campos de tokens usam o consumo informado pelo adaptador e podem estar incompletos. Os contadores saturam no maior inteiro seguro. A correlação temporária de solicitações retém apenas os campos necessários de uso e rota; novos identificadores semelhantes a URLs ou contendo caracteres de controle não são coletados como rótulos de rota. Rótulos históricos válidos permanecem legíveis; identificadores personalizados de provedores/modelos ainda podem conter dados pessoais. Em POSIX, o arquivo de estatísticas é recusado se não pertencer ao usuário efetivo ou se houver bits de permissão de grupo/outros, sem alterar permissões existentes. As ACLs do Windows continuam herdadas e o acesso efetivo não foi verificado independentemente. Todas as respostas do plugin não são armazenáveis em cache, e respostas de estatísticas de conexões anteriores são descartadas. A autorização nativa do proprietário controla a leitura e a redefinição. Cancelar uma redefinição não desfaz uma transação já iniciada. Contagens recentes em buffer podem ser perdidas em uma saída abrupta; o arquivo é independente das configurações de esforço salvas.

**Não implementado:** aplicação automática, esforço temporário apenas para uma mensagem e políticas de esforço de subagentes gerenciadas pelo plugin. Essas rotas de solicitação são recusadas explicitamente, em vez de persistir silenciosamente uma seleção enganosa. Alguns modelos não oferecem opções de esforço.

## Instalação e atualizações

A identidade de instalação compatível é `@abinadwan/dsh-plugins-suite`. Selecione o perfil Harness ativo correto; os perfis do Desktop não são intercambiáveis com outro perfil CLI. Use o fluxo nativo **Plugins → Adicionar plugin** com um **SHA completo de commit Git de 40 caracteres** aprovado, de uma versão publicada:

~~~text
github:abinadwan/DSH-ABINADWAN-Plugins-Suite#RELEASE_COMMIT_SHA
~~~

Para instalações CLI, use o fluxo DSH correspondente `plugin --profile <name> add` no ambiente que executa esse perfil. Faça backup do My Profile e da configuração do perfil antes de qualquer substituição ou migração. Instale uma versão estável publicada usando o SHA completo do commit de publicação. O atualizador detecta alterações por meio de versões publicadas.

**Atualizações da suíte (GitHub Releases)** fica na página de detalhes do pacote em Plugins. Verifica a existência de uma GitHub Release publicada e que não seja uma prévia ao iniciar e a cada 24 horas enquanto estiver carregado, com a opção manual **Verificar novamente**. Se houver uma versão mais recente, **Atualizar agora** verifica a tag, o SHA de destino imutável e o manifesto remoto do pacote; exige confirmação do usuário e delega a execução ao `pluginManager.updateBundle` do DSH. Não há instalação sem intervenção do usuário. A atualização pelo aplicativo exige que a instalação Git atual esteja fixada em um SHA completo de commit; instalações não fixadas recebem instruções de migração manual. As atualizações podem exigir reinicialização; tenta-se uma reversão pelo Host, mas o sucesso não é garantido em todos os tipos de falha.

O atualizador **não** acompanha commits não revisados de `develop`, não substitui automaticamente uma instalação que acompanha uma branch, não reinicia o Desktop silenciosamente nem copia conversas do usuário para o GitHub. O verificador de atualizações não é o atualizador do aplicativo Desktop.

## Compatibilidade, verificação e requisitos restantes

- Os testes de desenvolvimento usam versões fixadas das bibliotecas DSH/Loader e executam `npm test`, `npm run check:regression` e `npm run check:package` no Windows e Linux com Node 22/24. Esses testes não substituem a validação no Desktop real.
- Os testes comportamentais de Direct Chat aceitos no Windows não comprovam isolamento de alta garantia do sistema de arquivos ou das solicitações; o teste de fumaça multilíngue final das configurações de My Profile e a avaliação de privacidade no nível das solicitações continuam acompanhados separadamente.
- Publicar uma versão e instalá-la no Desktop são ações distintas. Revise as notas da versão e os limites de validação do Host e do Desktop antes de atualizar.

## Suporte, licença e origem

[README principal](../README.md) · [Índice da documentação](README.md) · [Histórico de alterações](../CHANGELOG.md) · [Política de segurança](../SECURITY.md) · [Issues](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/issues)

Projeto mantido pela comunidade sob licença MIT, independente da DeepSeek e dos fornecedores do DSH Desktop. O comportamento real é determinado pela versão e pelo Host em teste.
