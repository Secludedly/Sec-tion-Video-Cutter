/* FUN_00662d10 @ 00662d10  depth=1 */

undefined4 * FUN_00662d10(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_2 == (char *)0x0) {
    pcVar1 = _strdup("");
  }
  else {
    pcVar1 = _strdup(param_2);
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  *param_1 = pcVar1;
  return param_1;
}


