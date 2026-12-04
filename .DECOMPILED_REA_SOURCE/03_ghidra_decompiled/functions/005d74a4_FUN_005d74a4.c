/* FUN_005d74a4 @ 005d74a4  depth=0 */
/*   str: facApi/fixMpeg.c */
/*   str: facApi/fixMpeg.c */
/*   str: no enough packets in audio pre part */
/*   str: no enough packets in audio end part */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_005d74a4(int param_1,uint param_2,int param_3,undefined4 param_4,undefined1 *param_5)

{
  int iVar1;
  undefined1 *_Memory;
  int iVar2;
  undefined1 *puVar3;
  int local_20 [4];
  
  if (DAT_028097c0 == -1) {
    return 0;
  }
  if (param_1 != DAT_028097c0) {
    if (_DAT_028097e8 == -1) {
      return 0;
    }
    if (param_1 != _DAT_028097e8) {
      if (DAT_02809810 == -1) {
        return 0;
      }
      if (param_1 != DAT_02809810) {
        if (DAT_02809838 == -1) {
          return 0;
        }
        if (param_1 != DAT_02809838) {
          if (DAT_02809860 == -1) {
            return 0;
          }
          if (param_1 != DAT_02809860) {
            if (DAT_02809888 == -1) {
              return 0;
            }
            if (param_1 != DAT_02809888) {
              if (DAT_028098b0 == -1) {
                return 0;
              }
              if (param_1 != DAT_028098b0) {
                if (DAT_028098d8 == -1) {
                  return 0;
                }
                if (param_1 != DAT_028098d8) {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
    if (param_1 != DAT_028097c0) {
      if (param_1 == _DAT_028097e8) {
        iVar2 = 1;
      }
      else {
        if (_DAT_028097e8 == -1) {
          return 0;
        }
        if (param_1 == DAT_02809810) {
          iVar2 = 2;
        }
        else {
          if (DAT_02809810 == -1) {
            return 0;
          }
          if (param_1 == DAT_02809838) {
            iVar2 = 3;
          }
          else {
            if (DAT_02809838 == -1) {
              return 0;
            }
            if (param_1 == DAT_02809860) {
              iVar2 = 4;
            }
            else {
              if (DAT_02809860 == -1) {
                return 0;
              }
              if (param_1 == DAT_02809888) {
                iVar2 = 5;
              }
              else {
                if (DAT_02809888 == -1) {
                  return 0;
                }
                if (param_1 == DAT_028098b0) {
                  iVar2 = 6;
                }
                else {
                  if (DAT_028098b0 == -1) {
                    return 0;
                  }
                  if (param_1 != DAT_028098d8) {
                    return 0;
                  }
                  iVar2 = 7;
                }
              }
            }
          }
        }
      }
      goto LAB_005d75b8;
    }
  }
  iVar2 = 0;
LAB_005d75b8:
  iVar1 = iVar2 * 5 + 0x28;
  if ((param_3 < (int)(&DAT_028097dc)[iVar2 * 10]) ||
     ((((param_3 <= (int)(&DAT_028097dc)[iVar2 * 10] &&
        (param_2 < (uint)(&DAT_028097d8)[iVar2 * 10])) ||
       ((int)(&DAT_028097dc)[iVar1 * 2] < param_3)) ||
      (((int)(&DAT_028097dc)[iVar1 * 2] <= param_3 && ((uint)(&DAT_028097d8)[iVar1 * 2] <= param_2))
      )))) {
    return 1;
  }
  if (((int)(&DAT_028097d4)[iVar2 * 10] < param_3) ||
     (((int)(&DAT_028097d4)[iVar2 * 10] <= param_3 &&
      (*(uint *)((int)&DAT_028097cd + iVar2 * 0x28 + 3) <= param_2)))) {
    if (param_3 < (int)(&DAT_028097d4)[iVar1 * 2]) {
      return 0;
    }
    if ((param_3 <= (int)(&DAT_028097d4)[iVar1 * 2]) &&
       (param_2 < *(uint *)((int)&DAT_028097cd + iVar1 * 8 + 3))) {
      return 0;
    }
    _Memory = (undefined1 *)FUN_005d62ec(param_1,1,local_20);
    if (_Memory == (undefined1 *)0x0) {
      puts("no enough packets in audio end part");
                    /* WARNING: Subroutine does not return */
      assert(&DAT_01cb078e,"facApi/fixMpeg.c",0x64b);
    }
  }
  else {
    _Memory = (undefined1 *)FUN_005d62ec(param_1,0,local_20);
    if (_Memory == (undefined1 *)0x0) {
      puts("no enough packets in audio pre part");
                    /* WARNING: Subroutine does not return */
      assert(&DAT_01cb078e,"facApi/fixMpeg.c",0x63c);
    }
  }
  puVar3 = _Memory;
  for (; local_20[0] != 0; local_20[0] = local_20[0] + -1) {
    *param_5 = *puVar3;
    puVar3 = puVar3 + 1;
    param_5 = param_5 + 1;
  }
  free(_Memory);
  return 0;
}


