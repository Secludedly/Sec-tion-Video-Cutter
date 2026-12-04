/* FUN_00580cd0 @ 00580cd0  depth=0 */
/*   str: %f:%i */
/*   str: [sub] Subwoofer channel number must be between  0 and %i current value is %i\n */
/*   str: [sub] Cutoff frequency must be between 20Hz and 300Hz current value is %0.2f */

undefined4 FUN_00580cd0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (param_2 == 0x40001f00) {
    fVar1 = *param_3;
    if ((uint)fVar1 < 8) {
      *(float *)(iVar3 + 0x38) = fVar1;
      return 1;
    }
    FUN_0053cca8(0x25,1,
                 "[sub] Subwoofer channel number must be between  0 and %i current value is %i\n",7,
                 fVar1);
    uVar2 = 0xfffffffe;
  }
  else {
    if (param_2 < 0x40001f01) {
      if (param_2 == 0x10000100) {
        if (param_3 != (float *)0x0) {
          iVar4 = *(int *)(param_1 + 0x14);
          fVar1 = param_3[2];
          *(float *)(iVar4 + 8) = fVar1;
          fVar5 = param_3[3];
          if ((int)fVar5 <= *(int *)(iVar3 + 0x38)) {
            fVar5 = (float)(*(int *)(iVar3 + 0x38) + 1);
          }
          *(float *)(iVar4 + 0xc) = fVar5;
          *(undefined4 *)(iVar4 + 0x10) = 0x1d;
          *(undefined4 *)(iVar4 + 0x14) = 4;
          *(undefined4 *)(iVar3 + 0x34) = 0x3f800000;
          iVar4 = FUN_005837f0(&DAT_01a9b2c0,&DAT_01a9b2cc,0x3f800000,*(undefined4 *)(iVar3 + 0x30),
                               (float)(int)fVar1,iVar3 + 0x34,iVar3);
          if ((iVar4 != -1) &&
             (iVar3 = FUN_005837f0(&DAT_01a9b2d8,&DAT_01a9b2e4,0x3f800000,
                                   *(undefined4 *)(iVar3 + 0x30),
                                   (float)*(int *)(*(int *)(param_1 + 0x14) + 8),iVar3 + 0x34,
                                   iVar3 + 0x10), iVar3 != -1)) {
            uVar2 = FUN_00581c9c(param_1,param_3);
            return uVar2;
          }
        }
        return 0xfffffffe;
      }
      if (param_2 == 0x20000300) {
        local_20[0] = 5;
        local_24 = 0x42700000;
        sscanf((char *)param_3,"%f:%i",&local_24,local_20);
        iVar3 = FUN_00580cd0(param_1,0x40001f00,local_20);
        if (iVar3 == 1) {
          uVar2 = FUN_00580cd0(param_1,0x40002000,&local_24);
          return uVar2;
        }
        return 0xfffffffe;
      }
    }
    else {
      if (param_2 == 0x40002000) {
        fVar1 = *param_3;
        if ((fVar1 <= 300.0) && (20.0 <= fVar1)) {
          *(float *)(iVar3 + 0x30) = fVar1;
          return 1;
        }
        FUN_0053cca8(0x25,1,
                     "[sub] Cutoff frequency must be between 20Hz and 300Hz current value is %0.2f",
                     (double)fVar1);
        return 0xfffffffe;
      }
      if (param_2 == 0x40002001) {
        *param_3 = *(float *)(iVar3 + 0x30);
        return 1;
      }
      if (param_2 == 0x40001f01) {
        *param_3 = *(float *)(iVar3 + 0x38);
        return 1;
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


