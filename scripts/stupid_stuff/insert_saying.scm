#!/usr/local/bin/guile -s
!#

(use-modules (database simplesql)
	     (ice-9 rdelim))

(display "Enter one saying per line. End the list with EOF\n")

(define db (simplesql-open 'postgresql "bot_sayings"))

(let loop ((saying (read-line)))
  (cond ((not (eof-object? saying))
	 (simplesql-query 
	  db
	  (string-append "INSERT INTO sayings VALUES ('"
			 (simplesql-escape saying) "');"))
	 (loop (read-line)))
	(else
	 (simplesql-close db))))