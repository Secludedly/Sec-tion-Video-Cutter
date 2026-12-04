/* FUN_019af2f8 @ 019af2f8  depth=1 */

void FUN_019af2f8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *_Memory;
  int *piVar3;
  
  if ((param_2 < 1) || (iVar1 = param_1[0x7a], iVar1 < param_2)) {
    return;
  }
  iVar2 = param_1[0x79];
  if (param_2 == iVar2) {
    _Memory = (int *)param_1[0x78];
    goto LAB_019af388;
  }
  if (((iVar2 == 0) || (param_2 <= iVar2 / 2)) || ((iVar2 + iVar1) / 2 <= param_2)) {
    if (param_2 <= iVar1 / 2) {
      piVar3 = (int *)param_1[0x76];
      iVar2 = 1;
      goto LAB_019af408;
    }
    piVar3 = (int *)param_1[0x77];
  }
  else {
    piVar3 = (int *)param_1[0x78];
LAB_019af408:
    for (; (iVar1 = iVar2, iVar2 < param_2 && (piVar3 != (int *)0x0)); piVar3 = (int *)piVar3[1]) {
      iVar2 = iVar2 + 1;
    }
  }
  for (; (_Memory = piVar3, param_2 < iVar1 && (_Memory = (int *)0x0, piVar3 != (int *)0x0));
      piVar3 = (int *)*piVar3) {
    iVar1 = iVar1 + -1;
  }
  param_1[0x79] = param_2;
  param_1[0x78] = (int)_Memory;
LAB_019af388:
  FUN_019b4d28(param_1,_Memory);
  param_1[0x79] = param_2 + -1;
  param_1[0x78] = *_Memory;
  param_1[0x7a] = param_1[0x7a] + -1;
  iVar1 = param_1[0x7b];
  iVar2 = (**(code **)(*param_1 + 0x38))(param_1,_Memory);
  param_1[0x7b] = iVar1 - iVar2;
  if (*_Memory == 0) {
    param_1[0x76] = _Memory[1];
  }
  else {
    *(int *)(*_Memory + 4) = _Memory[1];
  }
  if ((int *)_Memory[1] == (int *)0x0) {
    param_1[0x77] = *_Memory;
  }
  else {
    *(int *)_Memory[1] = *_Memory;
  }
  free(_Memory);
  return;
}


