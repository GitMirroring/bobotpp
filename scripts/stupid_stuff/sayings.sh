#!/bin/sh

createdb bot_sayings
psql bot_sayings -c "CREATE TABLE sayings ( saying text, id serial);"