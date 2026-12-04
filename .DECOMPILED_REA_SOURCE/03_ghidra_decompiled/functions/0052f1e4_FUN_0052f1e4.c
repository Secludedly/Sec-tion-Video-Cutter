/* FUN_0052f1e4 @ 0052f1e4  depth=1 */

void FUN_0052f1e4(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  
  iVar1 = param_1[1] + 1;
  param_1[1] = iVar1;
  piVar6 = (int *)*param_1;
  if (piVar6 != (int *)0x0) {
    do {
      while( true ) {
        iVar1 = piVar6[2];
        iVar7 = *(int *)(iVar1 + 8);
        if (((*(byte *)(iVar7 + 0xc) & 1) == 0) && ((*(uint *)(iVar1 + 0xc) & 0x30) == 0)) break;
LAB_0052f28c:
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_0052f2c0;
      }
      if ((*(uint *)(iVar1 + 0xc) & 0x40) == 0) {
        uVar2 = piVar6[4];
LAB_0052f20f:
        if ((uVar2 & 2) == 0) {
          iVar5 = piVar6[3];
          if (*(code **)(iVar7 + 0x18) != (code *)0x0) {
            (**(code **)(iVar7 + 0x18))(iVar1,iVar5 + 8,*(undefined4 *)(iVar1 + 4));
            iVar1 = piVar6[2];
            iVar7 = *(int *)(iVar1 + 8);
            iVar5 = piVar6[3];
          }
          iVar4 = *(int *)(iVar7 + 8);
          piVar3 = calloc(1,iVar4 + 8);
          piVar3[1] = param_1[1];
          *piVar3 = iVar5;
          piVar6[3] = (int)piVar3;
          if (*(code **)(iVar7 + 0x20) == (code *)0x0) {
            if (iVar4 != 0) {
              puVar8 = (undefined1 *)(iVar5 + 8);
              piVar3 = piVar3 + 2;
              for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                *(undefined1 *)piVar3 = *puVar8;
                puVar8 = puVar8 + 1;
                piVar3 = (int *)((int)piVar3 + 1);
              }
            }
          }
          else {
            (**(code **)(iVar7 + 0x20))(iVar1,piVar3 + 2,(undefined1 *)(iVar5 + 8));
          }
          piVar6[4] = piVar6[4] & 0xfffffffe;
        }
        goto LAB_0052f28c;
      }
      uVar2 = piVar6[4];
      if ((uVar2 & 1) != 0) goto LAB_0052f20f;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
LAB_0052f2c0:
    iVar1 = param_1[1];
  }
  FUN_0053cca8(0xb,7,"Config pushed level is now %d\n",iVar1);
  return;
}


