program hello;
var
  x, y : integer;
  name : string;
begin
  name := 'World';
  x := 10;
  y := x * 2 + 5;
  write('Hello, ');
  writeln(name);
  writeln('x = ', x);
  writeln('y = ', y);
  if y > 20 then
    writeln('y is big')
  else
    writeln('y is small')
end.