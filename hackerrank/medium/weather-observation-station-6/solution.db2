SELECT distinct CITY FROM STATION where CITY in(SELECT CITY FROM STATION where CITY LIKE'A%'or city like'E%' or city like'I%'or city like'O%'or city like'U%');
