<?php
for ($i = 0; $i < 5; $i++)
{
    $inputs = explode(" ", fgets(STDIN));
    for ($j = 0; $j < 5; $j++)
    {
        $value = intval($inputs[$j]); // a number on the scorecard, from 2 to 12
    }
}

// Write an answer using echo(). DON'T FORGET THE TRAILING \n
// To debug: error_log(var_export($var, true)); (equivalent to var_dump)

echo("answer\n"); // The total score of the scorecard