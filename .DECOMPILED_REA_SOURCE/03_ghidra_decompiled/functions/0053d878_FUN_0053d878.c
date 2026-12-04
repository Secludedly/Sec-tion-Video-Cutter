/* FUN_0053d878 @ 0053d878  depth=1 */

void FUN_0053d878(void)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  int *local_40;
  undefined1 local_28 [24];
  
  DAT_021821a0 = &DAT_01a9ae00;
  uVar3 = FUN_005a3888();
  if ((DAT_02807120 != 0) && (&DAT_02255100 < (undefined *)(DAT_02807120 - uVar3))) {
    DAT_02807120 = 0;
    DAT_01a94cc4 = 0xffffffff;
    FUN_00515e40(3);
    if (DAT_01a9ab44 != 2) {
      DAT_01a9ab44 = 1;
    }
  }
  if ((DAT_02183d40 == 0) || (uVar3 < DAT_02183d40)) {
    uVar7 = 0;
  }
  else {
    uVar7 = uVar3 - DAT_02183d40;
  }
  DAT_02183d40 = uVar3;
  if (DAT_02183ca4 == (int *)0x0) {
LAB_0053da18:
    if (DAT_01a9ab6c == 0) {
      if ((DAT_01a97150 != 0) && (DAT_01a9ae00 != '\0')) {
        DAT_01a9ae00 = '\0';
        puts(PTR_DAT_01a9ade0);
      }
    }
    else {
      if (DAT_01a97148 < 2) {
        DAT_02183cc0 = 0;
      }
      else {
        fVar8 = (float10)FUN_004db5ec(DAT_01a9ab64);
        iVar5 = FUN_004db6ac(DAT_01a9ab64);
        if ((DAT_01a9ab40 == 0) || (iVar6 = FUN_004db6fc(DAT_01a9ab64), iVar6 < 0)) {
          local_28[0] = 0;
        }
        else {
          FUN_0198add0(local_28,9," (%d%%)",iVar6);
        }
        if (DAT_01a97148 == 3) {
          iVar6 = (int)ROUND((double)fVar8);
          FUN_0198add0(&DAT_02183cc0,0x3f,"%c %02d:%02d:%02d / %02d:%02d:%02d%s",DAT_01a9ab44,
                       iVar5 / 0xe10,(iVar5 / 0x3c) % 0x3c,iVar5 % 0x3c,iVar6 / 0xe10,
                       (iVar6 / 0x3c) % 0x3c,iVar6 % 0x3c,local_28);
        }
        else {
          FUN_0198add0(&DAT_02183cc0,0x3f,"%c %02d:%02d:%02d%s",DAT_01a9ab44,iVar5 / 0xe10,
                       (iVar5 / 0x3c) % 0x3c,iVar5 % 0x3c,local_28);
        }
      }
      if (DAT_01a9ab40 != 0) {
        DAT_01a9ab40 = DAT_01a9ab40 + -1;
      }
      iVar5 = strcmp(&DAT_01a9ae00,&DAT_02183cc0);
      if (iVar5 != 0) {
        strncpy(&DAT_01a9ae00,&DAT_02183cc0,0x3f);
LAB_0053d98a:
        FUN_00515e40(1);
        return;
      }
    }
    return;
  }
  local_40 = (int *)0x0;
  bVar2 = false;
  piVar4 = DAT_02183ca4;
  do {
    iVar5 = DAT_01a97148;
    piVar1 = (int *)*piVar4;
    if ((DAT_01a97148 < piVar4[0x22]) && (bVar2)) {
LAB_0053d94e:
      bVar2 = true;
      local_40 = piVar4;
    }
    else {
      if (piVar4[0x23] == 0) {
        piVar4[0x23] = 1;
joined_r0x0053d94c:
        if (iVar5 < piVar4[0x22]) goto LAB_0053d94e;
        piVar4 = piVar4 + 1;
        iVar5 = strcmp(&DAT_01a9ae00,(char *)piVar4);
        if (iVar5 == 0) {
          return;
        }
        strncpy(&DAT_01a9ae00,(char *)piVar4,0x7f);
        if (DAT_01a9ab6c == 0) {
          if (DAT_01a97150 == 0) {
            return;
          }
          FUN_0053cca8(1,5,"%s%s\n",PTR_DAT_01a9ade0,piVar4);
          return;
        }
        goto LAB_0053d98a;
      }
      if (uVar7 < (uint)piVar4[0x24]) {
        piVar4[0x24] = piVar4[0x24] - uVar7;
        goto joined_r0x0053d94c;
      }
      free(piVar4);
      if (local_40 == (int *)0x0) {
        DAT_02183ca4 = piVar1;
      }
      else {
        *local_40 = (int)piVar1;
      }
    }
    if (piVar1 == (int *)0x0) goto LAB_0053da18;
    piVar4 = piVar1;
  } while( true );
}


