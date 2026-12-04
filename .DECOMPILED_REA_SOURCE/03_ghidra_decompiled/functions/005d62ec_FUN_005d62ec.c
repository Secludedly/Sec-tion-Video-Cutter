/* FUN_005d62ec @ 005d62ec  depth=1 */

int FUN_005d62ec(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *_Memory;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2 * 8;
  if ((&DAT_028097c0)[param_2 * 0x50] != param_1) {
    if ((&DAT_028097c0)[param_2 * 0x50] == -1) {
      return 0;
    }
    iVar4 = iVar3 + 1;
    if ((&DAT_028097c0)[(iVar3 + 1) * 10] != param_1) {
      if ((&DAT_028097c0)[(iVar3 + 1) * 10] == -1) {
        return 0;
      }
      iVar4 = iVar3 + 2;
      if ((&DAT_028097c0)[(iVar3 + 2) * 10] != param_1) {
        if ((&DAT_028097c0)[(iVar3 + 2) * 10] == -1) {
          return 0;
        }
        iVar4 = iVar3 + 3;
        if ((&DAT_028097c0)[(iVar3 + 3) * 10] != param_1) {
          if ((&DAT_028097c0)[(iVar3 + 3) * 10] == -1) {
            return 0;
          }
          iVar4 = iVar3 + 4;
          if ((&DAT_028097c0)[(iVar3 + 4) * 10] != param_1) {
            if ((&DAT_028097c0)[(iVar3 + 4) * 10] == -1) {
              return 0;
            }
            iVar4 = iVar3 + 5;
            if ((&DAT_028097c0)[(iVar3 + 5) * 10] != param_1) {
              if ((&DAT_028097c0)[(iVar3 + 5) * 10] == -1) {
                return 0;
              }
              iVar4 = iVar3 + 6;
              if ((&DAT_028097c0)[(iVar3 + 6) * 10] != param_1) {
                if ((&DAT_028097c0)[(iVar3 + 6) * 10] == -1) {
                  return 0;
                }
                iVar3 = iVar3 + 7;
                if ((&DAT_028097c0)[iVar3 * 10] != param_1) {
                  return 0;
                }
                goto LAB_005d63ae;
              }
            }
          }
        }
      }
    }
    iVar3 = iVar4;
  }
LAB_005d63ae:
  iVar4 = iVar3 * 0x28;
  _Memory = (int *)(&DAT_028097e0)[iVar3 * 10];
  if (_Memory == (int *)0x0) {
    return 0;
  }
  *param_3 = *_Memory;
  iVar2 = _Memory[1];
  piVar1 = (int *)((int)&DAT_028097c5 + iVar4 + 3);
  *piVar1 = *piVar1 + -1;
  *(int *)((int)&DAT_028097c9 + iVar4 + 3) = *(int *)((int)&DAT_028097c9 + iVar4 + 3) - *_Memory;
  if (_Memory[2] == 0) {
    *(undefined4 *)(&DAT_028097e4 + iVar4) = 0;
    (&DAT_028097e0)[iVar3 * 10] = 0;
  }
  else {
    (&DAT_028097e0)[iVar3 * 10] = _Memory[2];
  }
  free(_Memory);
  return iVar2;
}


