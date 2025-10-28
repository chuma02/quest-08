# Welcome to Quest08
***

## Task
Determine if one string is “hidden” in another
Split a string into an array of substrings based on a separator character.
Remove leading/trailing spaces and tabs, and reduce multiple spaces/tabs between words to a single space.
## Description
I iterated through both strings using two indices. Each character of the first string is compared sequentially with characters in the second string. 
If all characters are found in order, the function returns
I scanned the input string and counted segments separated by the given character. For each segment,
 memory is dynamically allocated and copied into a new string.
 The resulting strings are stored in a dynamically allocated array, skipping empty segments.
I iterated through the string while skipping leading spaces/tabs. Words are copied to a new string with exactly one space between them.
 Trailing spaces/tabs are ignored. Memory is allocated dynamically to hold the cleaned string.
## Installation
git clone git@git.us.qwasar.io:quest08_194052_xxkfrv/quest08.git
cd quest08
make
make clean
make re


## Usage
argument1 – The first input string or file, depending on the program.

argument2 – The second input string, separator, or any other parameter required.
### The Core Team


<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
