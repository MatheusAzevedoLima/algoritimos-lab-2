---
name: yt-ddiasmatt-animation
description: Anima vídeos de YouTube do canal Mateus Dias (@ddiasmatt) com motion HTML/CSS/GSAP/three.js em 4K, efeitos sonoros e trilha baixa, na identidade do canal em preto, branco e verde-azulado #00A8A3, com a assinatura visual aprovada em 06/10/2026 (grade fina curva com pontos nas interseções, estrela de 4 pontas com glow e aberração cromática, moldura tracejada luminosa tipo "Passo 1", título branco com glow e franja RGB). Recebe o corte pronto (saída do yt-decupagem ou vídeo já decupado), corta notas faladas para a IA, monta o layout de tela com o Mateus no canto, escreve as cenas por atos sincronizadas por palavra do Scribe, segue a curva de intensidade (frenético até 30 s, descida até 2:30, depois 20% a 35% animado), cumpre os pedidos que ele fala dentro do vídeo, mixa, renderiza e confere. Use quando o Mateus pedir para animar, editar ou finalizar um vídeo do canal Mateus Dias ou do @ddiasmatt, disser 'anima o vídeo do canal', 'edição do ddiasmatt', 'motion no vídeo do canal', 'yt-ddiasmatt-animation', 'faz a edição com a skill do canal', mandar um mp4 do canal para animar ou mandar a pasta Insumos de uma decupagem do canal. Não use para o ChatFunnel (yt-appchatfunnel-animation, ciano #00ddd7), para o Pílulas de Conversão (yt-pilulas-animation, laranja), para decupar (yt-decupagem), para criativo de anúncio (criativo-edit) nem para thumbnail.
---

ATENÇÃO: SIGA ESTRITAMENTE AS REGRAS DESTA SKILL. NÃO INVENTE NEM PULE ETAPAS. SE HOUVER PEDIDO FORA DELA, AVISE O MATEUS.

# YT ddiasmatt Animation

Motion completo sobre vídeo falado do canal Mateus Dias. O motor é o do ChatFunnel (página 1920x1080 capturada em 4K, timeline GSAP, plano de fronteiras, curva de intensidade) com a identidade do canal por cima. Referência: o vídeo "edição com Claude" de 06/10/2026 (`/Users/mateusdias/Documents/00 - Projetos/YouTube/claude-edicao-motion/`), 61 cenas em 6 atos, 17:52 de vídeo.

Template canônico: `/Users/mateusdias/Documents/00 - Projetos/YouTube/yt-ddiasmatt-template/`.

## Antes de começar

1. Ler [feedback-history](references/feedback-history.md) e [errors-and-fixes](references/errors-and-fixes.md). Pedido do Mateus vira regra; erro listado não volta.
2. Ler [spoken-notes](references/spoken-notes.md). O Mateus fala instruções para a IA dentro da gravação ("abre nota", "fecha nota", "IA, coloca aqui atrás"). Cada pedido falado vira tarefa, e a nota falada sai do vídeo, salvo quando ele manda deixar.
3. Ler [transitions-and-cadence](references/transitions-and-cadence.md). A curva de intensidade e a regra da câmera (nunca piscar) são as que mais pesam na revisão.
4. Conferir o pedido: arquivo de origem (ou a pasta `Insumos/` da decupagem), trechos de tela, prazo de postagem, destino. Perguntar só o que faltar. Prazo apertado não autoriza render de qualidade menor sem combinar ([render-and-encode](references/render-and-encode.md)).
5. Conferir disco (`df -h /Users/mateusdias`): o render final de um vídeo de 18 min pede uns 15 GB livres.

## Fluxo

Comandos completos, tempos medidos e pontos de decisão em [workflow](references/workflow.md).

1. **Projeto:** copiar o template para `/Users/mateusdias/Documents/00 - Projetos/YouTube/<slug>-motion/` (sem `.git`, `node_modules` por link simbólico) e criar `project.json`.
2. **Base:**
   - vídeo já decupado: `src` aponta para ele;
   - saída do yt-decupagem com trechos de tela: `python3 scripts/screen_base.py` gera `work/base.mov` com o layout de tela ([screen-layout](references/screen-layout.md)).
3. **Preparar:** `python3 scripts/prepare.py` (Scribe, `words.js`, transcrições, folha de quadros).
4. **Ler o roteiro inteiro** (`docs/transcript-lines.txt`) e a folha `qa/overview.jpg`. Marcar notas faladas, pedidos para a IA, trechos de tela, números falados, nomes, chamadas para a descrição, inscrição e tela final.
5. **Cortar notas faladas:** `python3 scripts/cut_span.py <início> <fim>` ([spoken-notes](references/spoken-notes.md)).
6. **Clipes e materiais:** vídeos que ele indica (yt-dlp, só os segundos usados), prints, logos, foto pedida ([style-system](references/style-system.md), seção Materiais).
7. **Atos em paralelo:** briefing comum em `docs/act-brief.md` e um agente Opus por ato em `site/acts/aN.js` ([workflow](references/workflow.md), seção Atos). Vídeo é sempre Opus.
8. **Auditar cada ato** por folha de stills: nada cortado na borda, nada sobre o rosto, nada adiantado à fala, tela do computador livre. Devolver ao agente o que não passar.
9. **Conferir o vídeo inteiro:** `node scripts/render.mjs meta` sem `ACTS`: 0 âncora com erro, 0 vão de câmera entre 0,6 s e 3 s, 0 som `punch`, curva medida por janela.
10. **Mix:** `python3 scripts/mix.py` ([audio](references/audio.md)).
11. **Render:** `nohup /bin/zsh "$P/scripts/render-all.sh" > "$P/work/render.log" 2>&1 &`, SUB=4, 50 Mbps ([render-and-encode](references/render-and-encode.md)).
12. **Montar e checar:** a montagem e o `qa.py --scribe` rodam no fim do `render-all.sh`. Preview 720p para o Mateus com `SendUserFile`.
13. **Registros:** log numerado do projeto, Daily Log, `Change Control/youtube.md`, memória para armadilha nova, [feedback-history](references/feedback-history.md) para correção nova.

## Regras fixas

- **Identidade do canal** (detalhes em [style-system](references/style-system.md)):
  - preto `#030405`, branco e verde-azulado `#00A8A3`; destaque em texto sobre preto sai em `#12d4cd` com halo `#00A8A3`; Poppins;
  - fundo escuro com grade curva e pontos (`assets/img/grid-4k.png`, gerado por `scripts/make_grid.py`) em cerca de 70% das telas cheias;
  - tela verde-azulada com texto branco e destaque em preto em cerca de 20%; branco só pontual;
  - assinatura em toda seção: estrela `s.star`, moldura `s.step`, estrela 3D `s.logo3d`.
- **Esta skill aceita grade no fundo.** A regra "fundo só com pontinhos, sem linhas" é do ChatFunnel e do Pílulas. Aqui a grade fina curva é a identidade aprovada pelo Mateus em 06/10/2026. Glow continua só no elemento: nada de mancha de luz, vinheta ou degradê no fundo.
- **Curva de intensidade** (pedido do Mateus em 06/10/2026; `site/curve.js` com t1 30 e t2 150):
  - 0 a 30 s: frenético, 3 a 4 efeitos por segundo, evento novo a cada 0,3 a 0,6 s, cobertura de 85% a 95%;
  - 30 s a 2:30: descida suave, de ~85% para ~40% de cobertura;
  - depois de 2:30: 20% a 35% animado, com animações boas e só onde a fala pede tela;
  - exceção: trecho em que ele pede efeito em voz alta pode passar da faixa.
- **Impacto e som:** depois de `t2` o motor desliga punch, tremor, clarão, boom e som de impacto. O som `punch` nunca entra; antes de `t2` ele vira `swish`.
- **Câmera nunca pisca:** entre duas cenas, emenda abaixo de 0,6 s (o plano de fronteiras resolve) ou câmera crua de 3 s ou mais.
- **Sincronia por palavra:** toda entrada vem de `s.at`, `s.say`, `atsW` ou de `docs/transcript-words.txt`. Número falado entra junto com a fala, como ele fala, sem conferência de exatidão e sem número inventado.
- **Tela do computador gravada no vídeo:** não cobrir. Usar só painel lateral estreito sobre o balão da câmera, `s.step` pequeno em faixa vazia, ou nada.
- **Margens:** texto a 80 px ou mais do topo e a 100 px ou mais das laterais, contando a entrada animada e o punch de 6%. Palavra gigante atrás dele com o topo das letras a 100 px ou mais da borda.
- **Tela final:** nada animado nos últimos ~20 s (a partir de "aqui no final deixo dois vídeos"), salvo a despedida pequena no canto.
- **Voz intacta.** Mix final em -14 LUFS e -1,5 dBTP, trilha ~22 dB abaixo da voz.
- **Caminho absoluto sempre** em Bash: com a sessão no vault, o hook bloqueia caminho relativo e `~`, inclusive em argumento de `--exclude`.
- **Não renderizar de novo sem pedido.** Ajuste depois da entrega vai para o código e para esta skill; render novo quando ele pedir o vídeo.

## Referências

| Arquivo | Conteúdo |
|---|---|
| [workflow](references/workflow.md) | passo a passo com comandos, atos em paralelo, estrutura, tempos medidos |
| [style-system](references/style-system.md) | paleta, grade, estrela, moldura, tipografia, modos, vidro, materiais |
| [engine-api](references/engine-api.md) | funções do motor e das peças, inclusive as peças do canal |
| [transitions-and-cadence](references/transitions-and-cadence.md) | curva de intensidade, tipos de cena, plano de fronteiras, regra da câmera |
| [scene-recipes](references/scene-recipes.md) | receitas por tipo de fala, tiradas do vídeo de referência |
| [spoken-notes](references/spoken-notes.md) | notas e pedidos falados para a IA dentro da gravação |
| [screen-layout](references/screen-layout.md) | layout de tela com o Mateus no canto, a partir do plano da decupagem |
| [audio](references/audio.md) | biblioteca de efeitos, níveis, mix |
| [render-and-encode](references/render-and-encode.md) | captura 4K, desfoque de movimento, encode, blocos, lotes, disco |
| [errors-and-fixes](references/errors-and-fixes.md) | tudo que deu errado e como evitar |
| [feedback-history](references/feedback-history.md) | pedidos e correções do Mateus, com data |
| [qa-checklist](references/qa-checklist.md) | checagens antes de entregar |

## Notas relacionadas

- [[01 - Grupo VUK/Vault Skills/yt-appchatfunnel-animation/SKILL]]: skill de origem do motor (identidade ChatFunnel).
- [[01 - Grupo VUK/Vault Skills/yt-decupagem/SKILL]]: etapa anterior; entrega `work/plan.json` e `work/edl.json`.
- [[01 - Grupo VUK/Change Control/youtube]]: registro das entregas de vídeo.
- Memórias de apoio: [[feedback-youtube-motion-intensity-curve]], [[feedback_motion_impacts_only_in_hook_no_punch_sfx]], [[html_motion_4k_render_traps]], [[long-form-edit-render-traps]].
