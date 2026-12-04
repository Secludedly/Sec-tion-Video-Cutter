/* FUN_00620060 @ 00620060  depth=1 */

void FUN_00620060(int param_1,char param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *local_cc;
  
  FUN_01989f0c();
  iVar4 = *(int *)(param_1 + 0x18);
  if (*(char *)(iVar4 + 0x1ff) == '\0') {
    uVar2 = *(uint *)(param_1 + 4);
    if ((uVar2 & 4) != 0) goto LAB_006200d5;
  }
  else {
    if ((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x14) != 0)) goto LAB_006200d5;
    uVar2 = *(uint *)(param_1 + 4);
  }
  if ((((uVar2 & 0x40) != 0) || (*(char *)(iVar4 + 0x1fe) != '\0')) ||
     (((bool)param_2 == ((uVar2 & 2) == 0) && (*(char *)(iVar4 + 0x4f) != '\x02'))))
  goto LAB_006200d5;
  *(undefined1 *)(iVar4 + 0x1fa) = 1;
  if (param_2 == '\0') {
    uVar2 = uVar2 | 2;
    *(short *)(param_1 + 4) = (short)uVar2;
  }
  else {
    uVar2 = uVar2 & 0xfffffffd;
    *(short *)(param_1 + 4) = (short)uVar2;
  }
  if (*(char *)(iVar4 + 0x1f6) != '\0') {
    if (*(int *)(param_1 + 0xc) == 0) {
LAB_00620223:
      uVar2 = *(uint *)(param_1 + 4);
    }
    else {
      if (*(char *)(iVar4 + 0x1f7) == '\0') {
        if (*(int *)(iVar4 + 0x168) == 0) {
          iVar3 = *(int *)(param_1 + 0x2c);
          if (iVar3 == 0) {
            FUN_019c5484();
            FUN_0061e014();
            if (local_cc != (void *)0x0) {
              free(local_cc);
            }
            FUN_00662b6c();
            iVar4 = *(int *)(param_1 + 0x18);
            iVar3 = *(int *)(param_1 + 0x2c);
          }
          if (param_2 == '\0') {
            *(undefined4 *)(iVar4 + 0x210) = 0xbf800000;
            fVar1 = -((float)iVar3 / (*(float *)(iVar4 + 0x204) * *(float *)(iVar4 + 0x208)));
          }
          else {
            *(float *)(iVar4 + 0x210) = (float)-iVar3;
            fVar1 = (float)iVar3 / (*(float *)(iVar4 + 0x204) * *(float *)(iVar4 + 0x208));
          }
          *(float *)(iVar4 + 0x20c) = fVar1;
          *(undefined1 *)(iVar4 + 0x1f7) = 1;
          *(int *)(iVar4 + 0x168) = param_1;
          FUN_019ceeb0();
          uVar2 = *(uint *)(param_1 + 4);
          iVar4 = *(int *)(param_1 + 0x18);
          goto LAB_0062016a;
        }
      }
      else {
        if (*(int *)(iVar4 + 0x168) != param_1) goto LAB_00620223;
        if ((bool)param_2 != 0.0 < *(float *)(iVar4 + 0x20c)) {
          *(float *)(iVar4 + 0x20c) = -*(float *)(iVar4 + 0x20c);
        }
      }
      uVar2 = *(uint *)(param_1 + 4);
    }
  }
LAB_0062016a:
  if (((uVar2 & 2) == 0) || (*(char *)(iVar4 + 0x1fe) != '\0')) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar4 = *(int *)(param_1 + 0x18);
    }
    else {
      if ((*(int *)(iVar4 + 0x25c) != param_1) && (*(char *)(iVar4 + 0x1f8) != '\0')) {
        FUN_00620060();
        iVar4 = *(int *)(param_1 + 0x18);
      }
      *(int *)(iVar4 + 0x25c) = param_1;
    }
  }
  *(undefined1 *)(iVar4 + 0x194) = 1;
  *(undefined1 *)(iVar4 + 0x155) = 1;
  if (param_2 == '\0') {
    if (*(char *)(iVar4 + 0x4f) == '\0') goto LAB_006200d5;
    *(undefined4 *)(iVar4 + 0x254) = 5;
    *(int *)(iVar4 + 600) = param_1;
  }
  else {
    if (*(char *)(iVar4 + 0x4f) == '\0') goto LAB_006200d5;
    *(undefined4 *)(iVar4 + 0x254) = 4;
    *(int *)(iVar4 + 600) = param_1;
  }
  FUN_019fbd44();
LAB_006200d5:
  FUN_0198a028();
  return;
}


