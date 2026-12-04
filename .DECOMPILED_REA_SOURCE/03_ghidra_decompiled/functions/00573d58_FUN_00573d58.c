/* FUN_00573d58 @ 00573d58  depth=2 */

undefined4 FUN_00573d58(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  bool bVar9;
  undefined4 uStack_3d;
  undefined1 auStack_39 [41];
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  param_1[8] = 0;
  param_1[2] = 0;
  param_1[9] = 0;
  param_1[3] = 0;
  if ((param_1[0xe] & 3U) == 0) {
    if (DAT_021b9fe0 == (uint *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *DAT_021b9fe0;
    }
    param_1[0xe] = param_1[0xe] & 0xfffffffcU | uVar4;
  }
  if (*param_1 == 0) {
    iVar3 = param_1[0xf];
    if (iVar3 != 0) {
      iVar5 = 0;
      while (*(int *)(iVar3 + iVar5) != 0) {
        iVar3 = param_1[1];
        iVar2 = FUN_0057335c();
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        *(int *)(iVar2 + 0x1c) = iVar3;
        if (iVar3 == 0) {
          *param_1 = iVar2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
          *(int *)(iVar3 + 0x18) = iVar2;
        }
        if (*(int *)(iVar2 + 0x18) == 0) {
          param_1[1] = iVar2;
        }
        else {
          *(int *)(*(int *)(iVar2 + 0x18) + 0x1c) = iVar2;
        }
        iVar5 = iVar5 + 4;
        iVar3 = param_1[0xf];
      }
      iVar3 = FUN_0057359c();
      goto joined_r0x00573f6c;
    }
    iVar3 = FUN_0057335c();
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *param_1 = iVar3;
    if (*(int *)(iVar3 + 0x18) == 0) {
      param_1[1] = iVar3;
    }
    else {
      *(int *)(*(int *)(iVar3 + 0x18) + 0x1c) = iVar3;
    }
  }
  iVar3 = FUN_0057359c();
joined_r0x00573f6c:
  if (iVar3 != 1) {
    return 0xffffffff;
  }
  if (*param_1 == 0) {
    iVar3 = FUN_0057355c();
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_0057359c();
    if (iVar3 != 1) {
      return 0xffffffff;
    }
  }
  if ((param_1[0xe] & 3U) != 3) {
    if ((param_1[10] != 0) &&
       (iVar3 = param_1[1], param_1[10] != *(int *)(*(int *)(iVar3 + 0x14) + 8))) {
      do {
        iVar5 = (**(code **)(iVar3 + 4))(iVar3,0x40000100,param_1 + 10);
        if (iVar5 == 1) goto LAB_00573ef1;
        iVar3 = *(int *)(iVar3 + 0x1c);
      } while (iVar3 != 0);
      if ((param_1[0xe] & 3U) == 1) {
        piVar7 = (int *)*param_1;
        iVar3 = strcmp(*(char **)(*piVar7 + 4),"format");
        if (iVar3 == 0) {
          iVar3 = FUN_0057355c();
          pcVar6 = "lavcresample";
        }
        else {
          iVar3 = FUN_0057335c();
          if (iVar3 != 0) {
            *(int **)(iVar3 + 0x18) = piVar7;
            *(int *)(iVar3 + 0x1c) = piVar7[7];
            piVar7[7] = iVar3;
            if (*(int *)(iVar3 + 0x1c) == 0) {
              *param_1 = iVar3;
            }
            else {
              *(int *)(*(int *)(iVar3 + 0x1c) + 0x18) = iVar3;
            }
          }
          pcVar6 = "lavcresample";
        }
      }
      else {
        piVar7 = (int *)param_1[1];
        iVar3 = 7;
        bVar9 = false;
        pcVar6 = *(char **)(*piVar7 + 4);
        pcVar8 = "format";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar9 = *pcVar6 == *pcVar8;
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          iVar3 = FUN_0057335c();
          if (iVar3 != 0) {
            *(int **)(iVar3 + 0x18) = piVar7;
            *(int *)(iVar3 + 0x1c) = piVar7[7];
            piVar7[7] = iVar3;
            if (*(int *)(iVar3 + 0x1c) == 0) {
              *param_1 = iVar3;
            }
            else {
              *(int *)(*(int *)(iVar3 + 0x1c) + 0x18) = iVar3;
            }
          }
        }
        else {
          iVar3 = FUN_0057335c();
          if (iVar3 != 0) {
            *(int **)(iVar3 + 0x1c) = piVar7;
            *(int *)(iVar3 + 0x18) = piVar7[6];
            piVar7[6] = iVar3;
            if (*(int *)(iVar3 + 0x18) == 0) {
              param_1[1] = iVar3;
            }
            else {
              *(int *)(*(int *)(iVar3 + 0x18) + 0x1c) = iVar3;
            }
          }
        }
        pcVar6 = "resample";
      }
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      iVar5 = (**(code **)(iVar3 + 4))(iVar3,0x40000100,param_1 + 10);
      if (iVar5 != 1) {
        return 0xffffffff;
      }
      if ((param_1[0xe] & 3U) == 2) {
        pcVar8 = (char *)((int)&uStack_3d + 1);
        sprintf(pcVar8,"%d",param_1[10]);
        iVar5 = strcmp(pcVar6,"lavcresample");
        if (iVar5 == 0) {
          uVar4 = 0xffffffff;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          *(undefined2 *)(auStack_39 + (~uVar4 - 4)) = 0x313a;
          auStack_39[~uVar4 - 2] = 0;
        }
        else {
          uVar4 = 0xffffffff;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          *(undefined4 *)(auStack_39 + (~uVar4 - 4)) = 0x303a303a;
          auStack_39[~uVar4] = 0;
        }
        (**(code **)(iVar3 + 4))(iVar3,0x20000300,(int)&uStack_3d + 1);
      }
LAB_00573ef1:
      iVar3 = FUN_0057359c();
      if (iVar3 != 1) {
        return 0xffffffff;
      }
    }
    iVar3 = FUN_005739c8();
    if (iVar3 != 1) {
      FUN_0053cca8(0x25,1,
                   "[libaf] Unable to setup filter system can not meet sound-card demands, please send bugreport. \n"
                  );
      piVar7 = (int *)*param_1;
      if (piVar7 == (int *)0x0) {
        return 0xffffffff;
      }
      do {
        FUN_0053cca8(0x25,6,"[libaf] Removing filter %s \n",*(undefined4 *)(*piVar7 + 4));
        (*(code *)piVar7[1])(piVar7,0x20000200,0);
        iVar3 = piVar7[7];
        if (iVar3 == 0) {
          iVar5 = piVar7[6];
          *param_1 = iVar5;
        }
        else {
          *(int *)(iVar3 + 0x18) = piVar7[6];
          iVar5 = piVar7[6];
        }
        if (iVar5 == 0) {
          param_1[1] = iVar3;
        }
        else {
          *(int *)(iVar5 + 0x1c) = iVar3;
        }
        (*(code *)piVar7[2])(piVar7);
        free(piVar7);
        piVar7 = (int *)*param_1;
      } while (piVar7 != (int *)0x0);
      return 0xffffffff;
    }
  }
  return 0;
}


