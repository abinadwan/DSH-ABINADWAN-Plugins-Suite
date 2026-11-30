# ABINADWAN Plugins Suite — détails des composants

**[Versions publiées](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases)** Un bundle DSH maintenu par la communauté propose six composants activables indépendamment. L'identité publique du paquet reste `@abinadwan/dsh-plugins-suite`.

> **Version des sources :** `1.2.2`. Consultez le [journal des modifications](../CHANGELOG.md) pour les changements par version.
>
> **Périmètre de publication :** changer le numéro de version, fusionner une branche de développement ou réussir la CI ne publie pas de GitHub Release et ne valide pas tous les parcours de sécurité de Desktop. Consultez la [page des versions](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases) pour les artefacts effectivement publiés.

**Langue de l’interface :** Les interfaces de la suite suivent la langue active de DSH dans neuf langues. Les détails Markdown natifs de DSH peuvent rester en LTR pour l’arabe. La langue de réponse du modèle et les langues du contenu de Studio restent indépendantes.

## Aperçu des composants

| Composant | Par défaut | Où l'utiliser | Périmètre implémenté |
| --- | --- | --- | --- |
| <img src="../plugins/environment-context/icon.png" width="28" alt="Icône environnement et contexte"/> **Environment & Context** | Activé | En-tête de conversation / inspecteur droit | Résumés de session en lecture seule et utilisation estimée |
| <img src="../plugins/humanizer/icon.png" width="28" alt="Icône Humanizer"/> **Humanizer** | Activé | Registre des compétences / demandes à l'agent ; barre latérale Humanizer Studio (v1.2.0) | Compétence d'exécution et espace indépendant de neuf opérations d'édition |
| <img src="../plugins/personal-profile/icon.png" width="28" alt="Icône du profil"/> **My Profile** | Désactivé | **Paramètres → Mon profil** | Contexte personnel enregistré et préférences système natives |
| <img src="../plugins/direct-chat/assets/png/icon-256.png" width="28" alt="Icône de chat direct"/> **Direct Chat** | Désactivé | Sous **Nouvelle session** native | Un espace de travail partagé, sessions de chat natives indépendantes |
| <img src="../plugins/conversation-lifecycle/assets/png/icon-256.png" width="28" alt="Icône du gestionnaire d'archives"/> **Archive Manager** | Désactivé | **Archives** dans la barre latérale | Consultation autorisée, recherche, protection et restauration native |
| <img src="../plugins/adaptive-reasoning/assets/png/icon-256.png" width="28" alt="Icône de raisonnement adaptatif"/> **Adaptive Reasoning** | Désactivé | Zone de saisie native / paramètres d'effort du modèle | Effort manuel de session, recommandations facultatives et agrégats du profil |

Les composants activés conservent leurs identifiants internes et espaces de noms de paramètres enregistrés. Désactiver un composant retire son interface et son comportement actifs ; **la désactivation ne supprime pas les données**. Les icônes ci-dessus sont des fichiers inclus, pas des services distants. Voir la [provenance des visuels](design/BRANDING.md).

## Environment & Context — Environnement et contexte

<img src="../plugins/environment-context/icon.png" width="64" alt="Moniteur bleu-vert"/>

**Fonctionnalités disponibles :** inspecteur natif en lecture seule de la session sélectionnée et de son espace de travail associé. Il affiche les informations du navigateur et de l'environnement, la pression de contexte rapportée, les estimations de tokens par catégorie (messages, outils, système), les résumés de tokens de sortie et l'activité récente. Il s'ouvre depuis l'en-tête de conversation ou la barre latérale droite et suit la session DSH courante. Il exige l'admission actuelle dans la liste native des sessions, masque les métadonnées ambiguës d'espace de travail et invalide les instantanés antérieurs lors des changements de connexion. Les instances existantes utilisent les projections actualisées de la liste jusqu'à leur remontage ; si une liste prête n'a pas encore été actualisée, les métadonnées privées restent indisponibles. Il ne crée pas de frontière d'autorisation distincte.

**Fonctionnalités absentes :** il ne peut ni attribuer du contexte au modèle, ni modifier des fichiers ou la limite de tokens du modèle, ni réparer la mémoire, ni produire une facturation faisant autorité. Les nombres de tokens par catégorie sont estimatifs ; utilisez les données de facturation du fournisseur pour les totaux facturables. Les vues des connecteurs et des modifications de fichiers peuvent être remplacées par des indications de disponibilité lorsque DSH ne fournit pas de source autorisée.

[Notes du composant](../plugins/environment-context/README.md) · [Captures d'écran](assets/environment-session.webp)

## Humanizer

<img src="../plugins/humanizer/icon.png" width="64" alt="Crayon violet"/>

L'activation du composant enregistre la compétence d'exécution `abinadwan-humanizer` via le service public de compétences de DSH. Fournissez un texte et demandez une édition selon la clarté, le naturel, le public, le ton ou la langue. Les instructions imposent de conserver les faits, citations, incertitudes et intentions de l'auteur ; elles interdisent les garanties infondées de contournement des détecteurs et les fausses affirmations d'une rédaction humaine.

**Périmètre :** la compétence n'est utilisée que lorsque l'agent la charge ; elle n'est **pas** un outil de réécriture en arrière-plan, une couche d'interception universelle ni un moyen de contourner les détecteurs de modèles. Sa sortie dépend du modèle et du fournisseur sélectionnés. Après désactivation, la découverte de la compétence n'est plus possible, mais une conversation l'ayant déjà chargée peut conserver le texte antérieur dans son contexte.

### Humanizer Studio — v1.2.0

Le même composant fournit aussi un espace d'édition indépendant sous les tâches Automation dans la barre latérale native lorsque les services Host sont disponibles. L'identité et l'activation de la compétence restent inchangées. Studio prend en charge la naturalisation, la réécriture, l'amélioration du style, le registre professionnel, la correction, le raccourcissement, le développement, la traduction et l'édition personnalisée. Choisissez un modèle local ou cloud configuré indépendamment de la conversation, les langues source et résultat et une consigne d'édition en mode personnalisé.

**Commandes :** effort de raisonnement natif annoncé uniquement si le modèle le prend en charge ; le choix par défaut délègue au modèle. Sortie sélectionnable en lecture seule, copie explicite de la source et du résultat, comptage des caractères, effacement, annulation et durée locale à la fenêtre incluant les délais Host et fournisseur. L'effort demandé n'est pas l'effort effectif confirmé par le fournisseur.

**Confidentialité :** Studio ne sauvegarde pas automatiquement et n'exécute pas de sessions ni d'outils cachés. La gestion explicite du brouillon et de l'historique dans le profil permet un brouillon et jusqu'à dix éléments d'historique ; les données sauvegardées sont en clair, la restauration n'appelle pas de modèle et la suppression est logique. Le middleware Host et les fournisseurs sélectionnés peuvent observer et conserver les envois. Vérifiez les résultats du modèle ; aucune garantie de fidélité ou de contournement des détecteurs.

**Vérification :** chacune des neuf opérations dispose d'au moins un exemple manuel réussi ; la recette propriétaire HS-BUG-003 a réussi 8/8 cas. Ces résultats sont limités à leur périmètre ; le propriétaire a approuvé la version avec les limites documentées et les cas non exécutés. Studio a été introduit dans v1.2.0.

[Utilisation de la compétence Humanizer et de Studio](../plugins/humanizer/README.md)

## My Profile — Mon profil

<img src="../plugins/personal-profile/icon.png" width="64" alt="Profil de couleur ambre"/>

**Navigation :** activez le composant dans Plugins, puis ouvrez **Paramètres → Mon profil**. L'ancien bouton Personal Profile de la barre latérale principale a été retiré ; les identifiants internes et la configuration stockée n'ont *pas* été renommés.

**Informations et instructions :** la version 5 utilise un enregistrement de paramètres natif contenant les champs renseignés de nom préféré, nationalité, genre, style de réponse, langue, traits, préréglages et instructions personnalisées. L'enregistrement rend ces valeurs accessibles aux modèles locaux et cloud compatibles. Les champs vides et le genre non précisé sont omis. Le contexte dynamique d'exécution de DSH fournit les informations personnelles et un rappel renouvelé à chaque tour des préférences de réponse actives enregistrées ; une section système native fournit les instructions de réponse complètes. Les anciens registres utilisent une section système combinée. Le plugin n'ajoute aucun appel au modèle et ne bloque pas la poursuite de la conversation.

**Langue de l'interface :** Mon profil suit la langue active de l'interface DSH. Les anciennes valeurs de langue des sauvegardes sont conservées pour la compatibilité, mais ne contrôlent pas l'interface. La préférence de langue de réponse du modèle reste indépendante.

**Sauvegarde et restauration :** les exports JSON v5 non chiffrés contiennent le brouillon ; les imports v1–v5 restent lisibles. Réviser et fusionner préserve les paramètres omis ; tout remplacer exige une confirmation. La migration d'un ancien enregistrement nécessite une sauvegarde après vérification et propose l'export de l'enregistrement original.

**Limites :** l'accès aux paramètres est autorisé par le Host et soumis à la vérification de révision. Une réinitialisation de connexion ou la perte du droit de lecture efface l'ancien brouillon. Le contexte antérieur du profil peut subsister dans l'historique, les copies du fournisseur ou les résumés ; le modifier ne l'efface pas. Le contexte d'exécution facultatif est soumis au mécanisme de suppression de DSH. La recette dans Desktop natif et l'efficacité avec un modèle réel restent des limites de validation distinctes.

[Contrat actuel des paramètres](plugins/my-profile.md)

## Direct Chat — Chat direct

<img src="../plugins/direct-chat/assets/png/icon-256.png" width="64" alt="Bulle de chat bleue"/>

**Navigation :** activez Direct Chat puis utilisez le bouton immédiatement sous la commande native **Nouvelle session** de DSH. L'**historique du chat direct** s'ouvre à côté. Il liste les conversations autorisées de l'espace de travail Direct Chat enregistré, permet la recherche de métadonnées et trie par dernière activité par défaut. L'ordre de création est disponible lorsque le Host peut vérifier chaque date de création pour un maximum de 100 conversations enregistrées. L'historique utilise des pages de 25 et maintient disponibles l'arborescence native des projets et la commande Nouvelle session. Utilisez le renommage natif de session depuis le dialogue d'historique lorsque les paramètres de protection d'Archive Manager sont disponibles, ou le menu natif de l'espace de travail.

**Implémenté :** un répertoire permanent appartenant au profil, `abinadwan-direct-chat-data/Direct Chat`, est enregistré comme un seul espace de travail DSH. Une session de brouillon vide peut être réutilisée. Après l'envoi d'un premier message, le chat direct suivant crée un autre ID de session native avec son propre historique et sa propre continuation d'agent ; le plugin ne copie pas les transcriptions d'autres sessions dans les nouvelles demandes. Les conversations peuvent être rouvertes via l'interface native d'espace de travail/session ; le propriétaire a signalé leur conservation après redémarrage de Windows Desktop. Les anciens répertoires et enregistrements expérimentaux `session-*` sont conservés, sans suppression ni migration automatiques.

**Sécurité des outils :** le Host installe des politiques de pré-exécution et de garde interdisant les outils DSH pour les chemins Direct Chat. Un test comparatif sous Windows avec le même modèle cloud a constaté qu'un espace de travail ordinaire exécutait une commande PowerShell tandis que Direct Chat répondait **« Les chats directs n'exécutent pas d'outils »** (Direct chats do not run tools.). C'est une **preuve comportementale** acceptée, non un audit complet des routes d'outils du Host ni des frontières tierces ou de plugins.

**Hors périmètre et risques :** toutes les sessions de l'unique espace de travail Direct Chat partagent le répertoire de travail du système de fichiers `cwd`. Des historiques distincts n'impliquent **pas** de permissions de fichiers propres à chaque chat, d'isolation LPAC/AppContainer ni de stockage chiffré indépendant. Direct Chat respecte la protection enregistrée d'Archive Manager pour les renommages pris en charge. L'ancien aperçu de rétention n'est plus exposé ; le nettoyage automatique et la suppression de sessions sont indisponibles. Les tests supplémentaires de traçage intersessions et d'autorisation approfondie du Host ont été **reportés avec l'accord du propriétaire**, non réussis. La preuve comportementale v1.0.0 concerne l'[implémentation de la phase 2](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/pull/25). Le périmètre de recherche de titres approuvé est de 1 000 sessions enregistrées, selon la recette native v1.0.2. À 10 000 sessions, le test de charge natif a échoué (8 185 titres disponibles) ; la recherche par ID exact fonctionnait. Ce n'est ni un SLA de performances ni un correctif Host.

[Contrat Direct Chat](../plugins/direct-chat/README.md)

<a id="chat-control"></a>
## Archive Manager — Gestionnaire d'archives

<img src="../plugins/conversation-lifecycle/assets/png/icon-256.png" width="64" alt="Icône du gestionnaire d'archives"/>

**Anciennement Chat Control et Conversation Lifecycle.** Activez-le dans Plugins, puis ouvrez **Archives** dans la barre latérale (ou **Plus** si non épinglé). Il n'existe plus de page de paramètres dédiée. L'identifiant interne de composant/module `abinadwan-conversation-lifecycle` et le schéma des enregistrements stockés restent inchangés. Les anciennes valeurs de rétention et de visibilité sont conservées, mais ne sont plus exposées ni appliquées comme commandes de nettoyage.

Le centre en pleine page utilise les métadonnées autorisées d'espaces de travail et de sessions et un inventaire unique d'archives pour les compteurs, la recherche, le filtrage et le tri. Il affiche les titres, l'espace de travail, la dernière mise à jour si disponible, la protection et l'épinglage. Il exclut les lignes ambiguës, non admises, vides, de sous-agents et d'anciens Direct Chat. La barre latérale native de DSH gère **Options d'affichage → Masquer les archives** ; Archive Manager ne modifie pas ce filtre.

Utilisez la case de protection d'une ligne pour restreindre la restauration via Archive Manager et les renommages Direct Chat pris en charge. La protection d'un espace de travail s'applique aussi à ses lignes. **Gérer les protections enregistrées** permet au propriétaire de gérer les indicateurs d'espaces de travail et les sessions protégées existantes autorisées non listées, sans effacer automatiquement les anciens indicateurs. Cette protection se limite au plugin ; ce n'est ni un verrou des opérations DSH natives ni une frontière de contrôle d'accès. Les écritures de paramètres vérifient la révision. Les enregistrements de protection doivent contenir des tableaux d'ID de sessions et d'espaces valides et bornés ; une politique indisponible ou malformée désactive les opérations protégées. L'actualisation d'inventaire en arrière-plan conserve le dernier affichage autorisé pour préserver le focus de recherche, désactive les commandes de modification et écarte les réponses dépassées. Le renommage Direct Chat pris en charge relit la protection enregistrée avant de demander une référence de session puis après son acquisition.

Sélectionnez **Restaurer**, puis **Confirmer la restauration** pour ramener une conversation éligible dans la liste DSH avec l'accès natif à la session, un catalogue natif récent, la révision de protection et la concordance des appartenances locales prêtes et de l'inventaire de sessions. Les actions sont refusées si le catalogue, la politique ou la connexion changent pendant la vérification. Ouvrez la conversation dans DSH après restauration. Les endpoints natifs n'offrent pas de vérification atomique de la protection du plugin avec la restauration ou le renommage. Le plugin ne contourne pas les permissions natives et une demande déjà en cours ne peut pas être révoquée avec garantie. La consultation ne lit pas le contenu des transcriptions. Aucun contrôle de rétention, d'utilisation du stockage, de suppression, d'aperçu de nettoyage ou de nettoyage automatique n'est affiché.

**Limite de recette :** les preuves antérieures de restauration native n'établissent pas la recette complète de l'interface finale d'Archive Manager.

## Adaptive Reasoning — Raisonnement adaptatif

<img src="../plugins/adaptive-reasoning/assets/png/icon-256.png" width="64" alt="Barres roses de raisonnement"/>

**Implémenté :** pour les modèles compatibles avec le choix de l'effort de raisonnement, l'interface peut appliquer **manuellement** un effort admissible à l'agent racine résident ou à la session via la route actuelle du modèle/fournisseur. Le Host valide l'identité et la capacité de la route avant de modifier le choix de modèle de la session. Activez facultativement la **Recommandation d'effort** pour analyser du texte avec un classificateur déterministe sur le Host Harness. Il considère uniquement les niveaux annoncés par le modèle, préserve un choix de session explicite et renvoie des libellés de motifs sans enregistrer l'échantillon. Modifiez l'effort de session avec la commande manuelle existante.

**Statistiques :** le propriétaire peut consulter et réinitialiser les compteurs agrégés. Les Hosts disposant d'un profil de lanceur y enregistrent des agrégats bornés par fournisseur/modèle/effort. Les autres conservent les compteurs en mémoire. Les champs de tokens utilisent la consommation déclarée par l'adaptateur et peuvent être incomplets. Les compteurs saturent au plus grand entier sûr. La corrélation temporaire des requêtes ne retient que les champs nécessaires d'utilisation et de route ; les nouveaux identifiants ressemblant à des URL ou contenant des caractères de contrôle ne sont pas collectés comme libellés de route. Les anciens libellés valides restent lisibles ; les identifiants personnalisés de fournisseurs et modèles peuvent contenir des données personnelles. Sur POSIX, le fichier de statistiques est refusé si son propriétaire n'est pas l'utilisateur effectif ou si des bits de permission groupe/autres sont définis, sans modifier les permissions existantes. Les ACL Windows restent héritées et l'accès effectif n'est pas vérifié indépendamment. Toutes les réponses du plugin sont non mises en cache et les réponses statistiques de connexions antérieures sont écartées. L'autorisation native du propriétaire contrôle la lecture et la réinitialisation. Annuler la réinitialisation ne défait pas une transaction commencée. Les compteurs récents en tampon peuvent être perdus lors d'un arrêt brutal ; le fichier est indépendant des paramètres d'effort enregistrés.

**Non implémenté :** application automatique, effort temporaire limité à un message et politiques d'effort des sous-agents gérées par le plugin. Ces routes sont explicitement refusées plutôt que d'enregistrer silencieusement une sélection trompeuse. Certains modèles ne proposent pas d'options d'effort.

## Installation et mises à jour

L'identité d'installation prise en charge est `@abinadwan/dsh-plugins-suite`. Choisissez le bon profil Harness actif ; les profils Desktop ne sont pas interchangeables avec un autre profil CLI. Utilisez le parcours natif **Plugins → Ajouter un plugin** avec le **SHA complet de commit Git de 40 caractères** approuvé d'une version publiée :

~~~text
github:abinadwan/DSH-ABINADWAN-Plugins-Suite#RELEASE_COMMIT_SHA
~~~

Pour l'installation CLI, utilisez le parcours DSH correspondant `plugin --profile <name> add` dans l'environnement qui exécute ce profil. Sauvegardez My Profile et la configuration du profil avant tout remplacement ou migration. Installez une version stable publiée à l'aide du SHA complet de son commit de publication. Le programme de mise à jour détecte les changements via les versions publiées.

**Mises à jour de la suite (GitHub Releases)** se trouve sur la page de détails du bundle dans Plugins. Il recherche une version GitHub publiée et non préliminaire au démarrage puis toutes les 24 heures tant que le bundle est chargé, avec **Vérifier à nouveau** manuellement. Si une version plus récente existe, **Mettre à jour maintenant** vérifie le tag, le SHA cible immuable et le manifeste distant ; il exige la confirmation de l'utilisateur et délègue à `pluginManager.updateBundle` de DSH. Aucune installation sans intervention. La mise à jour intégrée exige que l'installation Git actuelle soit épinglée à un SHA complet ; sinon, des consignes de migration manuelle sont fournies. Un redémarrage peut être nécessaire et une restauration Host est tentée, sans garantie de réussite dans tous les cas de panne.

Le programme de mise à jour ne suit **pas** les commits non révisés de `develop`, ne remplace pas automatiquement une installation suivant une branche, ne redémarre pas Desktop silencieusement et ne copie pas les conversations utilisateur sur GitHub. Ce vérificateur de mises à jour n'est pas celui de l'application Desktop.

## Compatibilité, vérification et validations restantes

- Les tests de développement utilisent les bibliothèques DSH/Loader épinglées et exécutent `npm test`, `npm run check:regression` et `npm run check:package` sous Windows et Linux avec Node 22/24. Ils ne remplacent pas la validation dans Desktop réel.
- Les tests comportementaux Direct Chat acceptés sous Windows n'établissent pas une isolation de haute assurance du système de fichiers ou des requêtes ; le test de fumée multilingue final des paramètres My Profile et l'évaluation de confidentialité au niveau des requêtes restent suivis séparément.
- Publier une version et l'installer dans Desktop sont des actions distinctes. Consultez les notes de version et les limites de validation Host et Desktop avant la mise à niveau.

## Assistance, licence et provenance

[README racine](../README.md) · [Index de la documentation](README.md) · [Journal des modifications](../CHANGELOG.md) · [Politique de sécurité](../SECURITY.md) · [Tickets](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/issues)

Projet communautaire sous licence MIT, indépendant de DeepSeek et des fournisseurs de DSH Desktop. Le comportement réel dépend de la version et du Host testés.
