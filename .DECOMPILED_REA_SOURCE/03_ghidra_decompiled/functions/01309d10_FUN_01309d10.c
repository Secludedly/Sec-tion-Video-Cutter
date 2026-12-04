/* FUN_01309d10 @ 01309d10  depth=2 */

void FUN_01309d10(int *param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  undefined4 local_20 [4];
  
  if (param_1 != (int *)0x0) {
    piVar5 = (int *)0x0;
    iVar11 = *param_1;
switchD_01309d8c_caseD_a:
    if (piVar5 != (int *)0x0) goto LAB_01309d84;
LAB_01309d30:
    if ((iVar11 != 0) && (piVar5 = *(int **)(iVar11 + 8), piVar5 != (int *)0x0)) {
      do {
        if (*piVar5 == 0) {
          return;
        }
        if ((*(byte *)(piVar5 + 10) & 0x80) != 0) goto switchD_01309d8c_caseD_a;
        puVar1 = (undefined4 *)((int)param_1 + piVar5[2]);
        switch(piVar5[3]) {
        case 0:
        case 1:
        case 2:
        case 9:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x11:
        case 0x12:
          iVar4 = piVar5[5];
          uVar10 = CONCAT44(1,piVar5[4]);
          iVar11 = 0;
          iVar12 = 0x3ff00000;
          goto LAB_01309ea0;
        case 3:
        case 4:
          iVar4 = 0;
          uVar10 = 0x100000001;
          iVar11 = piVar5[4];
          iVar12 = piVar5[5];
          goto LAB_01309ea0;
        case 5:
          iVar11 = piVar5[4];
          FUN_012fe524(puVar1);
          uVar3 = FUN_012fe640(iVar11);
          *puVar1 = uVar3;
          iVar11 = *param_1;
          goto switchD_01309d8c_caseD_a;
        case 6:
          uVar10 = FUN_0130da30(piVar5[4],piVar5[5],0x7fffffff);
          iVar4 = (int)uVar10 >> 0x1f;
          iVar11 = 0;
          iVar12 = 0x3ff00000;
LAB_01309ea0:
          FUN_01305a40(iVar11,iVar12,(int)((ulonglong)uVar10 >> 0x20),(int)uVar10,iVar4);
          iVar11 = *param_1;
          goto switchD_01309d8c_caseD_a;
        case 7:
          FUN_013064b4();
          iVar11 = *param_1;
          goto switchD_01309d8c_caseD_a;
        case 8:
          local_20[0] = 0;
          if ((piVar5[4] == 0) ||
             (iVar11 = FUN_012ff5ac(local_20,piVar5[4],&DAT_020d6afb,&DAT_020d6af9,0), -1 < iVar11))
          {
            FUN_012ff6d0(puVar1);
            *puVar1 = local_20[0];
            iVar11 = *param_1;
          }
          else {
            FUN_012ff6d0(local_20);
            iVar11 = *param_1;
          }
        case 10:
          goto switchD_01309d8c_caseD_a;
        case 0xb:
          pbVar2 = (byte *)piVar5[4];
          bVar8 = false;
          bVar9 = pbVar2 == (byte *)0x0;
          if (!bVar9) {
            iVar12 = 5;
            pbVar6 = pbVar2;
            pbVar7 = &DAT_020d6544;
            do {
              if (iVar12 == 0) break;
              iVar12 = iVar12 + -1;
              bVar8 = *pbVar6 < *pbVar7;
              bVar9 = *pbVar6 == *pbVar7;
              pbVar6 = pbVar6 + 1;
              pbVar7 = pbVar7 + 1;
            } while (bVar9);
            if ((!bVar8 && !bVar9) != bVar8) {
              iVar11 = FUN_0131898c(puVar1,puVar1 + 1,pbVar2);
              if (-1 < iVar11) break;
              FUN_012fba88(param_1,0x10,"Unable to parse option value \"%s\" as image size\n",pbVar2
                          );
              iVar11 = *param_1;
              goto switchD_01309d8c_caseD_a;
            }
          }
          puVar1[1] = 0;
          *puVar1 = 0;
          goto switchD_01309d8c_caseD_a;
        case 0xe:
          iVar11 = piVar5[4];
          iVar12 = FUN_01318a3c(puVar1,iVar11);
          if (iVar12 < 0) {
            FUN_012fba88(param_1,0x10,"Unable to parse option value \"%s\" as video rate\n",iVar11);
            iVar11 = *param_1;
            goto switchD_01309d8c_caseD_a;
          }
          break;
        case 0x10:
          iVar12 = piVar5[4];
          if (iVar12 == 0) goto switchD_01309d8c_caseD_a;
          iVar11 = FUN_01318c78(puVar1,iVar12,0xffffffff,param_1);
          if (iVar11 < 0) {
            FUN_012fba88(param_1,0x10,"Unable to parse option value \"%s\" as color\n",iVar12);
            iVar11 = *param_1;
            goto switchD_01309d8c_caseD_a;
          }
          break;
        case 0x13:
          iVar11 = piVar5[4];
          FUN_01300924(puVar1);
          if (iVar11 != 0) {
            FUN_01301080(puVar1,iVar11);
            iVar11 = *param_1;
            goto switchD_01309d8c_caseD_a;
          }
          break;
        default:
          FUN_012fba88(param_1,0x30,"AVOption type %d of option %s not implemented yet\n",piVar5[3],
                       *piVar5);
        }
        iVar11 = *param_1;
        if (piVar5 == (int *)0x0) goto LAB_01309d30;
LAB_01309d84:
        piVar5 = piVar5 + 0xc;
      } while( true );
    }
  }
  return;
}


