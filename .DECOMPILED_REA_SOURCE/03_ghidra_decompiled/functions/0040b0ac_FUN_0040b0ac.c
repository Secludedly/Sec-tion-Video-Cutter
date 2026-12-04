/* FUN_0040b0ac @ 0040b0ac  depth=2 */

undefined4 * FUN_0040b0ac(int param_1,undefined4 *param_2)

{
  undefined4 *_Memory;
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  _Memory = calloc(1,0x5c);
  puVar3 = _Memory + 3;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  _Memory[2] = param_1;
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 == 2) {
    iVar2 = FUN_0040b428(_Memory);
  }
  else if (iVar2 == 4) {
    iVar2 = FUN_0040bf00(_Memory);
  }
  else {
    if (iVar2 != 1) goto LAB_0040b0fb;
    iVar2 = FUN_0040c420(_Memory);
  }
  if (iVar2 != 0) {
    (*(code *)_Memory[0x11])(_Memory,param_1);
    pvVar1 = malloc(_Memory[0xe]);
    _Memory[0xd] = pvVar1;
    if (pvVar1 != (void *)0x0) {
      *_Memory = *(undefined4 *)(param_1 + 0x48);
      return _Memory;
    }
  }
LAB_0040b0fb:
  free(_Memory);
  return (undefined4 *)0x0;
}


