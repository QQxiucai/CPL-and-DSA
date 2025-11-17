#include <stdio.h> //不简单的词法分析器
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

const char *reserved = " break char const double enum extern float goto int long return static struct typedef union void ";
const char *operator= "+ - * / = == != >= <= > <";
char *output;
int judge = 0;

int checkreserved(const char *s)
{
  char *abc = malloc(5000);
  sprintf(abc, " %s ", s);
  if (strstr(reserved, abc))
    return 1;
  else
    return 0;
  free(abc);
}

int checkinteger(const char *s)
{
  int len = strlen(s);
  for (int i = 0; i < len; i++)
  {
    if (isdigit(s[i]) == 0)
      return 0;
  }
  return 1;
}

int checkfloat(const char *s)
{
  int c = 0;
  int len = strlen(s);
  for (int i = 0; i < len; i++)
  {
    if (isdigit(s[i]) == 0)
    {
      if (s[i] == '.')
        c++;
      else
        return 0;
    }
  }
  if (c == 1)
    return 1;
  else
    return 0;
}

int checkoperator(const char *s)
{
  char *abc = malloc(5000);
  sprintf(abc, "%s", s);
  if (strstr(operator, abc))
    return 1;
  else
    return 0;
  free(abc);
}

int checkvariable(const char *s)
{
  int len = strlen(s);
  if (isalpha(s[0]) == 0 && s[0] != '_')
    return 0;
  for (int i = 1; i < len; i++)
  {
    if (isalpha(s[i]) == 0 && isdigit(s[i]) == 0 && s[i] != '_')
      return 0;
  }
  return 1;
}

void process(char *s)
{
  if (*s == NULL)
    return;
  else if (checkinteger(s))
    strcat(output, "integer ");
  else if (checkreserved(s))
    strcat(output, "reserved ");
  else if (checkoperator(s))
    strcat(output, "operator ");
  else if (checkfloat(s))
    strcat(output, "float ");
  else if (checkvariable(s))
    strcat(output, "variable ");
  else
  {
    printf("Compile Error\n");
    judge = 1;
  }
}

int main()
{
  char *str = malloc(5000 * sizeof(char));
  output = malloc(9000);
  while (scanf("%s", str) != EOF)
  {
    char *position = strchr(str, ';');
    if (position == NULL)
    {
      process(str);
      if (judge)
        return 0;
    }
    else
    {
      while (position)
      {
        *position = NULL;
        process(str);
        if (judge)
          return 0;
        strcat(output, "\n");
        str = position + 1;
        position = strchr(str, ';');
      }
      process(str);
      if (judge)
        return 0;
    }
  }
  printf("%s", output);
  return 0;
  free(str);
  free(output);
}