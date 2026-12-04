/* FUN_0052f304 @ 0052f304  depth=1 */

void FUN_0052f304(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *_Memory;
  
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    iVar3 = param_1[1];
  }
  else {
    iVar2 = param_1[1];
    iVar3 = iVar2;
    do {
      if ((((*(byte *)(*(int *)(piVar5[2] + 8) + 0xc) & 1) == 0) &&
          ((*(byte *)(piVar5[2] + 0xc) & 0x30) == 0)) && ((*(byte *)(piVar5 + 4) & 2) == 0)) {
        _Memory = (int *)piVar5[3];
        iVar4 = _Memory[1];
        if (iVar2 < iVar4) {
          FUN_0053cca8(0xb,2,"Save slot found from lvl %d is too old: %d !!!\n",iVar2,iVar4);
          iVar2 = param_1[1];
          _Memory = (int *)piVar5[3];
          iVar4 = _Memory[1];
          iVar3 = iVar2;
        }
        if (iVar2 <= iVar4) {
          do {
            pcVar1 = *(code **)(*(int *)(piVar5[2] + 8) + 0x24);
            if (pcVar1 != (code *)0x0) {
              (*pcVar1)(_Memory + 2);
              _Memory = (int *)piVar5[3];
            }
            piVar5[3] = *_Memory;
            free(_Memory);
            _Memory = (int *)piVar5[3];
            iVar2 = param_1[1];
          } while (iVar2 <= _Memory[1]);
          iVar4 = piVar5[2];
          *(undefined4 *)(iVar4 + 0x24) = 1;
          pcVar1 = *(code **)(*(int *)(iVar4 + 8) + 0x1c);
          iVar3 = iVar2;
          if (pcVar1 != (code *)0x0) {
            (*pcVar1)(iVar4,*(undefined4 *)(iVar4 + 4),_Memory + 2);
            iVar2 = param_1[1];
            goto LAB_0052f3d0;
          }
        }
      }
      else {
LAB_0052f3d0:
        iVar3 = iVar2;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  param_1[1] = iVar3 + -1;
  FUN_0053cca8(0xb,7,"Config poped level=%d\n",iVar3 + -1);
  return;
}


