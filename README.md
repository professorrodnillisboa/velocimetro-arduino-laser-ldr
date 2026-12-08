# 🏃 Velocímetro com Arduino, laser e LDR

Atividade experimental de cinemática para a 1ª série do Ensino Médio: os alunos constroem um velocímetro com Arduino, dois módulos laser, dois sensores LDR e um display LCD, e implementam a equação da velocidade média no código.

Quando um objeto interrompe o primeiro feixe, o Arduino marca o tempo; quando interrompe o segundo, calcula a velocidade a partir da distância entre os sensores e mostra o resultado no LCD. Os grupos enfrentam problemas reais de precisão de medida e de conversão de unidades (microssegundos para segundos, m/s para km/h).

Num segundo momento, a turma montou um velocímetro em tamanho real no corredor da escola: os alunos correram entre os sensores, mediram as próprias velocidades e compararam com as de animais pesquisados na internet.

## 📋 Ficha do projeto

| | |
|---|---|
| Plataforma | Arduino Uno |
| Sensores | LDR + módulo laser |
| Saída | Display LCD I2C |
| Conceito | Velocidade média |
| Público | 1ª série do Ensino Médio |
| Duração | 2 aulas (100 min) |

## 💻 Código

- [`velocimetro.ino`](velocimetro.ino)

Trecho principal do código, com a lógica de medida. As definições de `LIMIAR`, do objeto `lcd` e a função `setup()` ficam a cargo da montagem de cada turma.

Código publicado originalmente no portal [Ciência Makers](https://cienciamakers.com.br/projeto-velocimetro).

## 📄 Publicação

Martins, J. F. T.; Lisbôa, R. S. M. **Construção de um velocímetro.** In: *Ensino de Biologia e Interdisciplinaridade*. Pimenta Cultural, 2026. Ver também: Lisbôa, R. S. M. et al. **Educação Maker e Computação Física no Ensino de Ciências: um relato de experiência sobre lançamento de projéteis.** WEI 2026. [Link](https://sol.sbc.org.br/index.php/wei/article/view/43145)

## 👤 Autor

Prof. Rodnil Lisbôa · [professorrodnil.com.br](https://professorrodnil.com.br) · [Ciência Makers](https://cienciamakers.com.br)
