# Description
This project scoped to practice OOP and auto-tests. \
It's simple realization of Gomoku.

## Game rules
The game is played on a 10x10 square playing field.
One player plays crosses, the other plays noughts.

Noughts and crosses begin first.
Players take turns.
On their turn, a player can place their token on an empty square.

The goal of the game is to place five of their tokens in a row, vertically, horizontally, or diagonally.
The first player to do so wins.
If the designated square is no longer on the playing field, a draw may occur.

## Console application
The application runs as `./gomoku` (default mode) or `./gomoku silent` (silent mode)
and immediately begins a single game with console controls.

The board is initially empty.
At the start of each turn, the game board and prompt are displayed: <code>X move:</code> for crosses and <code>O move:</code> for zeros (zeros are denoted by the Latin letter "O").
Note the space after the colon.
In response to the prompt, the user must enter the move parameters—two numbers (row and column, numbers from 0 to 9) separated by a space, followed by a line feed.
If an invalid move is entered (for example, if the number format is incorrect, the cell is occupied, etc.), the message "Bad move!" is displayed, and the move is then requested again (the prompt is displayed again; the board does not need to be displayed).
Alternatively, the user can enter two numbers -1 and -1 in response to the prompt. In this case,
the program should terminate immediately and correctly without any additional messages

If the game ends after a move, one of the game results is displayed on the screen (in a separate line after the game board): `X wins!`, `O wins!`, or `Draw.`, after which the program terminates gracefully.

By default, the game board is displayed at the beginning of each move.
In _silent_ mode, the game board is displayed only once after the end of the game (before the game result).
The board must be entered as strings of symbols describing the squares (`X` is the letter "X", a cross; `O` is the letter "O", a zero; `.` is a dot, an unoccupied square).

### Input example

|Ввод|Вывод|
|:---|:----|
| |`​`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/><code>O move:&nbsp;</code>|
|`1 1`|`​`<br/>`..........`<br/>`.O........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/><code>X move:&nbsp;</code>|
|`0 0`|`​`<br/>`X.........`<br/>`.O........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/><code>O move:&nbsp;</code>|
|`0 0`|`Bad move!`<br/><code>O move:&nbsp;</code>
|`1 0`|`​`<br/>`X.........`<br/>`OO........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/><code>O move:&nbsp;</code>| 
|`0 1`| _(moves skipped)_
|_moves skipped_|`​`<br/>`XXXX......`<br/>`OOOO......`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/><code>O move:&nbsp;</code>|
|`1 4`|`​`<br/>`XXXX......`<br/>`OOOOO.....`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`..........`<br/>`O wins!`|