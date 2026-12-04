/* FUN_005a9f54 @ 005a9f54  depth=1 */

int * FUN_005a9f54(int param_1,undefined4 param_2)

{
  int *_Memory;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  _Memory = calloc(1,0xc90);
  iVar4 = *(int *)(param_1 + 0x1c);
  piVar7 = _Memory;
  for (iVar3 = 0xc90; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)piVar7 = 0;
    piVar7 = (int *)((int)piVar7 + 1);
  }
  iVar3 = FUN_005a4240(param_2,1);
  if (iVar3 == 0) {
    *_Memory = 1;
  }
  else {
    iVar3 = FUN_005a4240(param_2,4);
    *_Memory = iVar3 + 1;
  }
  iVar3 = FUN_005a4240(param_2,1);
  if (iVar3 != 0) {
    iVar3 = FUN_005a4240(param_2,8);
    _Memory[0x123] = iVar3 + 1;
    if (0 < iVar3 + 1) {
      iVar3 = *(int *)(param_1 + 4);
      iVar6 = 0;
      do {
        if ((iVar3 == 0) || (uVar5 = iVar3 - 1, uVar5 == 0)) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            uVar5 = uVar5 >> 1;
          } while (uVar5 != 0);
        }
        iVar1 = FUN_005a4240(param_2,iVar3);
        _Memory[iVar6 + 0x124] = iVar1;
        if ((*(int *)(param_1 + 4) == 0) || (uVar5 = *(int *)(param_1 + 4) - 1, uVar5 == 0)) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            uVar5 = uVar5 >> 1;
          } while (uVar5 != 0);
        }
        iVar2 = FUN_005a4240(param_2,iVar3);
        _Memory[iVar6 + 0x224] = iVar2;
        if ((((iVar1 < 0) || (iVar2 < 0)) || (iVar1 == iVar2)) ||
           ((iVar3 = *(int *)(param_1 + 4), iVar3 <= iVar1 || (iVar3 <= iVar2)))) goto LAB_005aa0d0;
        iVar6 = iVar6 + 1;
      } while (iVar6 < _Memory[0x123]);
    }
  }
  iVar3 = FUN_005a4240(param_2,2);
  if (0 < iVar3) goto LAB_005aa0d0;
  iVar3 = *_Memory;
  if (iVar3 < 2) {
LAB_005aa11f:
    if (iVar3 < 1) {
      return _Memory;
    }
  }
  else if (0 < *(int *)(param_1 + 4)) {
    iVar6 = 0;
    do {
      iVar1 = FUN_005a4240(param_2,4);
      _Memory[iVar6 + 1] = iVar1;
      iVar3 = *_Memory;
      if (iVar3 <= iVar1) goto LAB_005aa0d0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 4));
    goto LAB_005aa11f;
  }
  iVar3 = 0;
  while (iVar6 = FUN_005a4240(param_2,8), iVar6 < *(int *)(iVar4 + 0x10)) {
    iVar6 = FUN_005a4240(param_2,8);
    _Memory[iVar3 + 0x101] = iVar6;
    if (*(int *)(iVar4 + 0x14) <= iVar6) break;
    iVar6 = FUN_005a4240(param_2,8);
    _Memory[iVar3 + 0x111] = iVar6;
    if (*(int *)(iVar4 + 0x18) <= iVar6) break;
    iVar3 = iVar3 + 1;
    if (*_Memory <= iVar3) {
      return _Memory;
    }
  }
LAB_005aa0d0:
  if (_Memory == (int *)0x0) {
    return (int *)0x0;
  }
  piVar7 = _Memory;
  for (iVar4 = 0xc90; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)piVar7 = 0;
    piVar7 = (int *)((int)piVar7 + 1);
  }
  free(_Memory);
  return (int *)0x0;
}


