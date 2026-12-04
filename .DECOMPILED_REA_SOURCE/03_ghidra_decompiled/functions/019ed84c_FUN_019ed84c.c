/* FUN_019ed84c @ 019ed84c  depth=1 */

undefined4 FUN_019ed84c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *local_30;
  int local_20 [4];
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 < 2) {
    piVar4 = (int *)(param_1 + 0x54);
  }
  else {
    piVar4 = *(int **)(param_1 + 0x54);
  }
  switch(param_2) {
  default:
    if (iVar2 < 1) {
      if (iVar2 == 0) {
        return 0;
      }
      local_30 = (int *)*piVar4;
LAB_019ed8a0:
      iVar5 = 0;
    }
    else {
      piVar1 = (int *)*piVar4;
      if (piVar1 == DAT_01bd51a8) {
        iVar5 = 0;
        local_30 = piVar1;
      }
      else {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          local_30 = piVar1;
          if (iVar2 <= iVar5) goto LAB_019ed8a0;
          local_30 = (int *)piVar4[iVar5];
        } while (DAT_01bd51a8 != (int *)piVar4[iVar5]);
      }
    }
    iVar6 = iVar5;
    while( true ) {
      if ((*(byte *)(local_30 + 0x10) & 7) == 0) {
        iVar2 = FUN_019a9610();
        if (iVar2 != 0) {
          return 1;
        }
        iVar2 = *(int *)(param_1 + 0x60);
      }
      iVar6 = iVar6 + 1;
      if (iVar2 <= iVar6) {
        iVar6 = 0;
      }
      if (iVar6 == iVar5) break;
      local_30 = (int *)piVar4[iVar6];
    }
    return 0;
  case 1:
    while( true ) {
      do {
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = iVar2 + -1;
        iVar5 = piVar4[iVar2];
      } while (((*(byte *)(iVar5 + 0x40) & 7) != 0) || (iVar6 = FUN_019cf4e4(iVar5), iVar6 == 0));
      FUN_019c787c(local_20,iVar5);
      iVar6 = FUN_019a9610();
      if (iVar6 != 0) break;
      FUN_019c78f4(local_20);
    }
    if (((DAT_01bd51bc != 0) && (local_20[0] != 0)) &&
       (iVar2 = FUN_01a046ec(iVar5,DAT_01bd51bc), iVar2 == 0)) {
      FUN_019d320c(iVar5);
    }
    FUN_019c78f4(local_20);
    return 1;
  case 2:
  case 5:
    if (param_1 == DAT_01bd51bc) {
      return 0;
    }
    if (DAT_01bd51bc != 0) {
      FUN_019a9610();
      return 0;
    }
    do {
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = iVar2 + -1;
    } while ((((*(byte *)(piVar4[iVar2] + 0x40) & 7) != 0) ||
             (iVar5 = FUN_019cf4e4(piVar4[iVar2]), iVar5 == 0)) ||
            (iVar5 = FUN_019a9610(), iVar5 == 0));
    break;
  case 3:
  case 0xb:
    do {
      do {
        if (iVar2 == 0) {
          FUN_019ce4f4(param_1);
          return 1;
        }
        iVar2 = iVar2 + -1;
        iVar5 = piVar4[iVar2];
      } while (((*(byte *)(iVar5 + 0x40) & 2) != 0) || (iVar6 = FUN_019cf4e4(iVar5), iVar6 == 0));
      iVar6 = FUN_01a046ec(iVar5,DAT_01bd5154);
      if (iVar6 != 0) {
        uVar3 = FUN_019a9610();
        return uVar3;
      }
      FUN_019ce4f4(iVar5);
      iVar5 = FUN_019a9610();
    } while (iVar5 == 0);
    break;
  case 6:
    if ((DAT_01bd51b8 & 0x4c0000) == 0) {
      if (DAT_01bd51cc < 0xff53) {
        if (0xff50 < DAT_01bd51cc) {
LAB_019edc9c:
          do {
            if (iVar2 == 0) {
              return 0;
            }
            iVar2 = iVar2 + -1;
            iVar5 = FUN_019fbce0(piVar4[iVar2]);
          } while (iVar5 == 0);
          return 1;
        }
        if (DAT_01bd51cc != 0xff09) goto LAB_019edbe0;
        if ((DAT_01bd51b8 & 0x10000) != 0) goto LAB_019edc9c;
      }
      else if (0xff54 < DAT_01bd51cc) goto LAB_019edbe0;
    }
    else {
LAB_019edbe0:
      if (*(int *)(param_1 + 0x58) != 0) {
        iVar2 = FUN_019fbce0(*(int *)(param_1 + 0x58));
        if (iVar2 != 0) {
          return 1;
        }
        iVar2 = *(int *)(param_1 + 0x60);
      }
    }
    while( true ) {
      if (iVar2 == 0) {
        return 0;
      }
      iVar5 = FUN_019fbce0(*piVar4);
      iVar2 = iVar2 + -1;
      if (iVar5 != 0) break;
      piVar4 = piVar4 + 1;
    }
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x58) = DAT_01be69a4;
    return 0;
  case 8:
    if ((DAT_01bd51b8 & 0x4c0000) == 0) {
      if (DAT_01bd51cc == 0xff52) {
        iVar2 = 0xff52;
        goto LAB_019edcd0;
      }
      if (DAT_01bd51cc < 0xff53) {
        if (DAT_01bd51cc == 0xff09) {
          iVar2 = (-(uint)((DAT_01bd51b8 & 0x10000) == 0) & 2) + 0xff51;
          goto LAB_019edcd0;
        }
        if (DAT_01bd51cc == 0xff51) {
          iVar2 = 0xff51;
          goto LAB_019edcd0;
        }
      }
      else {
        if (DAT_01bd51cc == 0xff53) {
          iVar2 = 0xff53;
          goto LAB_019edcd0;
        }
        if (DAT_01bd51cc == 0xff54) {
          iVar2 = 0xff54;
          goto LAB_019edcd0;
        }
      }
    }
    iVar2 = 0;
LAB_019edcd0:
    uVar3 = FUN_019ed1d4(param_1,iVar2);
    return uVar3;
  case 0xc:
    do {
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x60);
        do {
          if (iVar2 == 0) {
            if ((DAT_01bd51cc == 0xff0d) || (DAT_01bd51cc == 0xff8d)) {
              uVar3 = FUN_019ed1d4(param_1,0xff54);
              return uVar3;
            }
            return 0;
          }
          iVar2 = iVar2 + -1;
        } while ((((*(byte *)(piVar4[iVar2] + 0x40) & 7) != 0) ||
                 (iVar5 = FUN_019cf4e4(piVar4[iVar2]), iVar5 != 0)) ||
                (iVar5 = FUN_019a9610(), iVar5 == 0));
        return 1;
      }
      iVar2 = iVar2 + -1;
    } while ((((*(byte *)(piVar4[iVar2] + 0x40) & 7) != 0) ||
             (iVar5 = FUN_019cf4e4(piVar4[iVar2]), iVar5 == 0)) ||
            (iVar5 = FUN_019a9610(), iVar5 == 0));
    break;
  case 0xd:
  case 0xe:
    while (iVar2 != 0) {
      piVar1 = (int *)*piVar4;
      piVar4 = piVar4 + 1;
      if ((*(byte *)(piVar1 + 0x10) & 1) == 0) {
        (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
        iVar2 = iVar2 + -1;
      }
      else {
        iVar2 = iVar2 + -1;
      }
    }
    break;
  case 0xf:
  case 0x10:
    if (param_2 == 0xf) {
      while (uVar3 = DAT_01bd51d4, iVar2 != 0) {
        piVar1 = (int *)*piVar4;
        piVar4 = piVar4 + 1;
        if (piVar1 == DAT_01bd51a8) {
          DAT_01bd51d4 = 7;
          (**(code **)(*piVar1 + 0xc))(piVar1,7);
          DAT_01bd51d4 = uVar3;
          FUN_019d2188(0);
        }
        if ((*(byte *)(piVar1 + 0x10) & 2) == 0) {
          (**(code **)(*piVar1 + 0xc))(piVar1,0xf);
          iVar2 = iVar2 + -1;
        }
        else {
          iVar2 = iVar2 + -1;
        }
      }
    }
    else {
      while (iVar2 != 0) {
        piVar1 = (int *)*piVar4;
        piVar4 = piVar4 + 1;
        if ((*(byte *)(piVar1 + 0x10) & 2) == 0) {
          (**(code **)(*piVar1 + 0xc))(piVar1,0x10);
          iVar2 = iVar2 + -1;
        }
        else {
          iVar2 = iVar2 + -1;
        }
      }
    }
    break;
  case 0x13:
    do {
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x60);
        do {
          if (iVar2 == 0) {
            return 0;
          }
          iVar2 = iVar2 + -1;
        } while ((((*(byte *)(piVar4[iVar2] + 0x40) & 7) != 0) ||
                 (iVar5 = FUN_019cf4e4(piVar4[iVar2]), iVar5 != 0)) ||
                (iVar5 = FUN_019a9610(), iVar5 == 0));
        return 1;
      }
      iVar2 = iVar2 + -1;
    } while ((((*(byte *)(piVar4[iVar2] + 0x40) & 7) != 0) ||
             (iVar5 = FUN_019cf4e4(piVar4[iVar2]), iVar5 == 0)) ||
            (iVar5 = FUN_019a9610(), iVar5 == 0));
    break;
  case 0x14:
  case 0x15:
    do {
      do {
        if (iVar2 == 0) {
          FUN_019ce4f4(param_1);
          return 0;
        }
        iVar2 = iVar2 + -1;
        iVar5 = piVar4[iVar2];
      } while (((*(byte *)(iVar5 + 0x40) & 7) != 0) || (iVar6 = FUN_019cf4e4(iVar5), iVar6 == 0));
      iVar6 = FUN_01a046ec(iVar5,DAT_01bd5154);
      if (iVar6 != 0) {
        uVar3 = FUN_019a9610();
        return uVar3;
      }
      iVar6 = FUN_019a9610();
    } while (iVar6 == 0);
    iVar2 = FUN_01a046ec(iVar5,DAT_01bd5154);
    if (iVar2 == 0) {
      FUN_019ce4f4(iVar5);
      return 1;
    }
  }
  return 1;
}


