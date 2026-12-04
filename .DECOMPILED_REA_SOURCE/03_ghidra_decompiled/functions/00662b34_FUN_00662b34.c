/* FUN_00662b34 @ 00662b34  depth=2 */

void FUN_00662b34(undefined4 *param_1,size_t param_2)

{
  char *pcVar1;
  void *pvVar2;
  
  if (param_2 == 0) {
    pcVar1 = _strdup("");
    *param_1 = pcVar1;
    return;
  }
  pvVar2 = malloc(param_2);
  *param_1 = pvVar2;
  return;
}


