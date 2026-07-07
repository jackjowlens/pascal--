program SumPositiveNumbers;
var
  number, total: integer;
begin
  total := 0;
  write('Введите число (0 для завершения): ');
  read(number);
  while number <> 0 do
  begin
    if number > 0 then
      total := total + number;
    write('Введите следующее число (0 для завершения): ');
    read(number);
  end;
  write('Сумма всех положительных чисел: ', total);
end.