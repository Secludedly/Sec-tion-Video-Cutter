/* FUN_00697310 @ 00697310  depth=1 */

void FUN_00697310(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  
  if (param_1[5] - 0x65U < 2) {
    if ((uint)param_1[8] <= (uint)param_1[0x34]) goto LAB_006973b8;
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x44;
    (*(code *)*puVar2)(param_1);
    goto LAB_006973b8;
  }
  if (param_1[5] != 0x67) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x15;
    *(int *)(iVar1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)param_1[0x4f];
  cVar3 = *(char *)((int)puVar2 + 0xd);
  do {
    if (cVar3 != '\0') {
      (**(code **)(param_1[0x53] + 0xc))(param_1);
      (**(code **)(param_1[6] + 0x10))(param_1);
      FUN_00699130();
      return;
    }
    (*(code *)*puVar2)(param_1);
    if (param_1[0x38] != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          puVar2 = (undefined4 *)param_1[2];
          if (puVar2 != (undefined4 *)0x0) {
            iVar1 = param_1[0x38];
            puVar2[1] = uVar4;
            puVar2[2] = iVar1;
            (*(code *)*puVar2)(param_1);
          }
          cVar3 = (**(code **)(param_1[0x52] + 4))(param_1,0);
          if (cVar3 != '\0') break;
          puVar2 = (undefined4 *)*param_1;
          uVar4 = uVar4 + 1;
          puVar2[5] = 0x19;
          (*(code *)*puVar2)(param_1);
          if ((uint)param_1[0x38] <= uVar4) goto LAB_006973b8;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)param_1[0x38]);
    }
LAB_006973b8:
    (**(code **)(param_1[0x4f] + 8))(param_1);
    puVar2 = (undefined4 *)param_1[0x4f];
    cVar3 = *(char *)((int)puVar2 + 0xd);
  } while( true );
}


