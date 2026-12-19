
This is going to be very basic stuff for now.

---

## Variables

To declare variables like strings, floats, or integers, we use the word `let`.
`let name = "Joe";`
`let tries = 0;`
For a constant `const SECRET_KEY = 12706`.

## Basic functions

To display text on screen, we need to use the `console.log()` function.

To convert a string int an integer, we can use the `parseInt()` function.


## Example code :

```
import * as readline from "node:readline/promises";
import { stdin as input, stdout as output } from "node:process";

const rl = readline.createInterface({ input, output });

try {
    const secret = Math.floor(Math.random() * (20)) + 1;
    let tries = 0;
    let guess = 0;

    console.log("I'm thinking of a number between 1 and 20");

 while (true) {

    const text = await rl.question("Take a guess: "); // rl.question() returns text (a string)
    guess = parseInt(text, 10); // convert the text to a number

   
    if (guess < 1 || guess > 20) {
        console.log("The number is out of range, try again");
    }
    else if (guess > secret) {
        console.log("Too high, try again");
    }
    else if (guess < secret) {
        console.log("Too low, try again");
    }
    else {
        console.log("Congrats you won, the secret number was :", secret);
        console.log("You got it in", tries, "tries")
        break;
    }

    tries = tries + 1;
}

} finally {
    rl.close();
}

```

