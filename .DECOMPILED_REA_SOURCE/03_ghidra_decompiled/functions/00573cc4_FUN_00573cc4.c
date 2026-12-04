/* FUN_00573cc4 @ 00573cc4  depth=2 */

void FUN_00573cc4(int *param_1)

{
  int *_Memory;
  int iVar1;
  int iVar2;
  
  _Memory = (int *)*param_1;
  while (_Memory != (int *)0x0) {
    FUN_0053cca8(0x25,6,"[libaf] Removing filter %s \n",*(undefined4 *)(*_Memory + 4));
    (*(code *)_Memory[1])(_Memory,0x20000200,0);
    iVar1 = _Memory[7];
    if (iVar1 == 0) {
      iVar2 = _Memory[6];
      *param_1 = iVar2;
    }
    else {
      *(int *)(iVar1 + 0x18) = _Memory[6];
      iVar2 = _Memory[6];
    }
    if (iVar2 == 0) {
      param_1[1] = iVar1;
    }
    else {
      *(int *)(iVar2 + 0x1c) = iVar1;
    }
    (*(code *)_Memory[2])(_Memory);
    free(_Memory);
    _Memory = (int *)*param_1;
  }
  return;
}


