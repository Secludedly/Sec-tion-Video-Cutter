/* FUN_005526a0 @ 005526a0  depth=1 */

void FUN_005526a0(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  piVar5 = (int *)*param_1;
  if (0 < (int)param_1[3]) {
    iVar6 = 0;
    do {
      iVar9 = piVar5[2];
      puVar2 = (undefined *)piVar5[1];
      iVar8 = *piVar5;
      if (iVar8 == 1) {
        iVar4 = 0x20;
      }
      else {
        iVar4 = 0x73;
      }
      FUN_0053cca8(0x24,4,"%i line%c (%li-%li)\n",iVar8,iVar4,puVar2,iVar9);
      iVar1 = *piVar5;
      if (0 < iVar1) {
        iVar7 = 0;
        do {
          if (iVar1 + -1 == iVar7) {
            puVar2 = &DAT_01c92f98;
          }
          else {
            puVar2 = &DAT_01c931cf;
          }
          iVar4 = piVar5[iVar7 + 3];
          iVar8 = iVar7;
          FUN_0053cca8(0x24,4,"\t\t%d: %s%s",iVar7,iVar4,puVar2,iVar9);
          iVar7 = iVar7 + 1;
          iVar1 = *piVar5;
        } while (iVar7 < iVar1);
      }
      FUN_0053cca8(0x24,4,&DAT_01c93204,iVar8,iVar4,puVar2,iVar9);
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 0x2a;
    } while (iVar6 < (int)param_1[3]);
  }
  if (param_1[2] == 0) {
    pcVar3 = "doesn\'t use";
  }
  else {
    pcVar3 = "uses";
  }
  FUN_0053cca8(0x24,4,"Subtitle format %s time.\n",pcVar3);
  FUN_0053cca8(0x24,4,"Read %i subtitles, %i errors.\n",param_1[3],param_1[4]);
  return;
}


