/* FUN_00546204 @ 00546204  depth=1 */

undefined4 FUN_00546204(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int local_2c;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar7 = *param_1;
  local_2c = param_2;
joined_r0x0054622b:
  do {
    while( true ) {
      if (iVar7 == 0) {
        return 1;
      }
      piVar2 = (int *)param_1[1];
      if (piVar2 != (int *)0x0) break;
      param_1[1] = iVar7;
      local_2c = 0;
    }
    if ((param_1[2] != 0) && (0 < param_1[6])) {
      param_1[6] = 0;
      FUN_0052f304(param_1[2]);
      piVar2 = (int *)param_1[1];
    }
    piVar6 = piVar2;
    if ((*piVar2 == 0) || ((*(byte *)(*piVar2 + 0x20) & 1) == 0)) {
      param_1[7] = 0;
      param_1[4] = -1;
      if (local_2c < 1) {
        if (local_2c != 0) {
          piVar6 = (int *)piVar2[3];
          while (local_2c = local_2c + 1, local_2c != 0) {
            if (piVar6 == (int *)0x0) goto LAB_005464db;
            piVar6 = (int *)piVar6[3];
          }
          local_2c = -1;
        }
      }
      else {
        piVar6 = (int *)piVar2[2];
        while (local_2c = local_2c + -1, local_2c != 0) {
          if (piVar6 == (int *)0x0) goto LAB_005464db;
          piVar6 = (int *)piVar6[2];
        }
        local_2c = 1;
      }
LAB_00546349:
      if (piVar6 != (int *)0x0) {
        iVar7 = piVar6[1];
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar7 + 4);
          if (*(int *)(iVar7 + 0x1c) != -1) {
LAB_00546361:
            param_1[1] = (int)piVar6;
            if (param_3 == 0) {
              uVar3 = FUN_00546088();
              return uVar3;
            }
            return 2;
          }
          for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
            iVar1 = FUN_00545688();
            if (iVar1 != 0) goto LAB_00546361;
          }
        }
        if (piVar6[7] != -1) {
LAB_005463a4:
          param_1[1] = (int)piVar6;
          if (*(int *)piVar6[6] == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = 0;
            do {
              iVar7 = iVar7 + 1;
            } while (((int *)piVar6[6])[iVar7] != 0);
          }
          param_1[5] = iVar7;
          if (param_1[2] == 0) {
            return 1;
          }
          FUN_0052f1e4(param_1[2]);
          piVar2 = (int *)piVar6[4];
          if ((piVar2 != (int *)0x0) && (iVar7 = *piVar2, iVar7 != 0)) {
            local_2c = 0;
            iVar4 = 8;
            while( true ) {
              iVar1 = iVar4;
              iVar7 = FUN_0052f478(param_1[2],iVar7,piVar2[1]);
              if (iVar7 < 0) {
                FUN_0053cca8(0x1b,1,"Error %d while setting option \'%s\' with value \'%s\'\n",iVar7
                             ,*(undefined4 *)(local_2c + piVar6[4]),
                             ((undefined4 *)(local_2c + piVar6[4]))[1]);
                piVar2 = (int *)(piVar6[4] + iVar1);
                iVar7 = *piVar2;
              }
              else {
                piVar2 = (int *)(piVar6[4] + iVar1);
                iVar7 = *piVar2;
              }
              if (iVar7 == 0) break;
              iVar4 = iVar1 + 8;
              local_2c = iVar1;
            }
          }
          param_1[6] = 1;
          if (param_1[7] == 1) {
            piVar6[8] = piVar6[8] | 0x100;
            return 1;
          }
          return 1;
        }
        for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 8)) {
          iVar4 = FUN_00545688();
          if (iVar4 != 0) goto LAB_005463a4;
        }
        if (local_2c == 0) {
          FUN_0053cca8(0x1b,1,"What to do now ???? Infinite loop if we continue\n");
          return 0;
        }
        iVar7 = *param_1;
        goto joined_r0x0054622b;
      }
      iVar7 = param_1[7];
LAB_005465f3:
      if (iVar7 != 1) {
        piVar2 = (int *)param_1[1];
LAB_005464db:
        if ((*piVar2 == 0) || (iVar7 = *(int *)(*piVar2 + 0x14), iVar7 == 0)) goto LAB_005464fc;
        if (local_2c < 1) {
          if (local_2c == 0) {
LAB_005464fc:
            uVar3 = FUN_005466b0();
            return uVar3;
          }
          iVar4 = param_1[3];
          if ((-1 < iVar4) && (iVar7 <= iVar4)) goto LAB_005464fc;
          for (; (int *)piVar2[2] != (int *)0x0; piVar2 = (int *)piVar2[2]) {
          }
          if ((-1 < iVar4) && (iVar4 < iVar7)) {
            param_1[3] = iVar4 + 1;
          }
        }
        else {
          iVar7 = param_1[3];
          if (iVar7 == 0) goto LAB_005464fc;
          for (; (int *)piVar2[3] != (int *)0x0; piVar2 = (int *)piVar2[3]) {
          }
          if (0 < iVar7) {
            param_1[3] = iVar7 + -1;
          }
        }
        param_1[1] = (int)piVar2;
        iVar7 = *param_1;
        local_2c = 0;
        goto joined_r0x0054622b;
      }
    }
    else {
      param_1[7] = 1;
      param_1[4] = -1;
      iVar7 = 0;
      for (; (int *)piVar6[3] != (int *)0x0; piVar6 = (int *)piVar6[3]) {
        iVar7 = iVar7 + (uint)((piVar6[8] & 0x100U) == 0);
      }
      uVar5 = piVar6[8];
      while( true ) {
        iVar7 = iVar7 + (uint)((uVar5 & 0x100) == 0);
        piVar2 = (int *)piVar2[2];
        if (piVar2 == (int *)0x0) break;
        uVar5 = piVar2[8];
      }
      if (iVar7 != 0) {
        iVar4 = rand();
        iVar7 = (int)ROUND((float)iVar4 * (float)iVar7 * 3.0517578e-05);
        do {
          iVar7 = iVar7 - (uint)((piVar6[8] & 0x100U) == 0);
          if (iVar7 < 0) goto LAB_00546349;
          piVar6 = (int *)piVar6[2];
        } while (piVar6 != (int *)0x0);
        FUN_0053cca8(0x1b,1,"Random stepping error\n");
        iVar7 = param_1[7];
        goto LAB_005465f3;
      }
    }
    if (*(int *)(*param_1 + 0x14) == 0) {
      return 3;
    }
    FUN_00545408();
    iVar7 = *param_1;
    if (*(int *)(iVar7 + 0x14) < 1) {
      local_2c = 0;
    }
    else {
      *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + -1;
      local_2c = 0;
    }
  } while( true );
}


