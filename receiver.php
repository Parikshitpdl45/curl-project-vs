<?php
date_default_timezone_set("Europe/Helsinki");

$user = $_POST["user"] ?? "unknown";

$file = fopen("record.txt", "a");
fwrite($file, date("Y-m-d H:i:s") . " " . $user . "\n");
fclose($file);

echo "OK";
?>
