/* FUN_0062c760 @ 0062c760  depth=2 */

uint FUN_0062c760(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (param_1[1] != '\0') {
    return 1;
  }
  if (*param_1 == '\0') {
    return ~-(uint)(param_1[2] == '\0') & 3;
  }
  return 2;
}


