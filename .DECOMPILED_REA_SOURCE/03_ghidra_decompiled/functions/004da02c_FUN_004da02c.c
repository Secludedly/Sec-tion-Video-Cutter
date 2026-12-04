/* FUN_004da02c @ 004da02c  depth=2 */

int * FUN_004da02c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 in_EAX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  undefined *in_EDX;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *local_34;
  undefined4 local_20 [4];
  
  if (in_EDX == (undefined *)0x0) {
LAB_004da06f:
    ppuVar6 = &PTR_s_Raw_audio_demuxer_01c00960;
    iVar2 = 0;
    local_34 = in_EDX;
    do {
      while (ppuVar6[6] == (undefined *)0x0) {
        iVar2 = iVar2 + 1;
        ppuVar6 = *(undefined ***)(&UNK_01c04e40 + iVar2 * 4);
        if (ppuVar6 == (undefined **)0x0) goto LAB_004da141;
      }
      piVar3 = (int *)FUN_004d88e0(in_EAX,ppuVar6[5],param_1,param_2,param_3,param_4);
      puVar5 = (undefined *)(*(code *)ppuVar6[7])(piVar3);
      if (puVar5 != (undefined *)0x0) {
        local_34 = ppuVar6[5];
        if (local_34 == puVar5) {
          FUN_0053cca8(5,4,"%s file format detected.\n",ppuVar6[2]);
          if (*(code **)(*piVar3 + 0x24) == (code *)0x0) goto LAB_004da1ef;
          piVar4 = (int *)(**(code **)(*piVar3 + 0x24))(piVar3);
          if (piVar4 != (int *)0x0) goto LAB_004da1ed;
        }
        else {
          if (puVar5 == (undefined *)0x20000) {
            return piVar3;
          }
          FUN_004d9d04(piVar3);
          piVar3 = (int *)FUN_004da02c(param_1,param_2,param_3,param_4);
          if (piVar3 != (int *)0x0) {
            return piVar3;
          }
          local_34 = (undefined *)0x0;
          piVar3 = (int *)0x0;
        }
      }
      FUN_004d9d04(piVar3);
      iVar2 = iVar2 + 1;
      ppuVar6 = *(undefined ***)(&UNK_01c04e40 + iVar2 * 4);
    } while (ppuVar6 != (undefined **)0x0);
LAB_004da141:
    if ((((local_34 == (undefined *)0x0) && (param_4 != 0)) && (DAT_01a94678 == 1)) &&
       (iVar2 = FUN_004df430(param_4), iVar2 != 0)) {
      piVar3 = (int *)FUN_004da02c(param_1,param_2,param_3,param_4);
      if (piVar3 != (int *)0x0) {
        return piVar3;
      }
      FUN_0053cca8(5,6,"demuxer: continue fuzzy content-based format guessing...\n");
    }
    ppuVar6 = &PTR_s_Raw_audio_demuxer_01c00960;
    iVar2 = 0;
    do {
      if ((ppuVar6[6] == (undefined *)0x0) && (ppuVar6[7] != (undefined *)0x0)) {
        piVar3 = (int *)FUN_004d88e0(in_EAX,ppuVar6[5],param_1,param_2,param_3,param_4);
        puVar5 = (undefined *)(*(code *)ppuVar6[7])(piVar3);
        if (puVar5 != (undefined *)0x0) {
          local_34 = ppuVar6[5];
          if (local_34 == puVar5) {
            FUN_0053cca8(5,4,"%s file format detected.\n",ppuVar6[2]);
            if (*(code **)(*piVar3 + 0x24) == (code *)0x0) {
              goto LAB_004da1ef;
            }
            piVar4 = (int *)(**(code **)(*piVar3 + 0x24))(piVar3);
            if (piVar4 != (int *)0x0) {
              piVar3 = piVar4;
              goto LAB_004da1ef;
            }
          }
          else {
            if (puVar5 == (undefined *)0x20000) {
              return piVar3;
            }
            FUN_004d9d04(piVar3);
            piVar4 = (int *)FUN_004da02c(param_1,param_2,param_3,param_4);
            piVar3 = (int *)0x0;
            if (piVar4 != (int *)0x0) {
              return piVar4;
            }
          }
        }
        FUN_004d9d04(piVar3);
      }
      iVar2 = iVar2 + 1;
      ppuVar6 = *(undefined ***)(&UNK_01c04e40 + iVar2 * 4);
      if (ppuVar6 == (undefined **)0x0) {
        return (int *)0x0;
      }
    } while( true );
  }
  puVar5 = (undefined *)0x14;
  if (in_EDX == (undefined *)0x14) {
    ppuVar6 = &PTR_s_Raw_audio_demuxer_01c00960;
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      ppuVar6 = *(undefined ***)(&UNK_01c04e40 + iVar2 * 4);
      if (ppuVar6 == (undefined **)0x0) goto LAB_004da06f;
      puVar5 = ppuVar6[5];
    } while (in_EDX != puVar5);
  }
  uVar7 = param_1;
  uVar8 = param_2;
  uVar9 = param_3;
  iVar2 = param_4;
  piVar3 = (int *)FUN_004d88e0();
  if ((code *)ppuVar6[7] == (code *)0x0) {
    puVar5 = (undefined *)0x0;
  }
  else {
    puVar5 = (undefined *)(*(code *)ppuVar6[7])(piVar3,puVar5,uVar7,uVar8,uVar9,iVar2);
  }
  if ((in_ECX != 0) || (ppuVar6[7] == (undefined *)0x0)) {
    puVar5 = ppuVar6[5];
  }
  if (puVar5 == (undefined *)0x0) {
LAB_004da489:
    FUN_004d9d04(piVar3);
    piVar3 = (int *)0x0;
  }
  else {
    local_34 = ppuVar6[5];
    if (local_34 != puVar5) {
      FUN_004d9d04(piVar3);
      piVar3 = (int *)FUN_004da02c(param_1,param_2,param_3,param_4);
      return piVar3;
    }
    FUN_0053cca8(5,4,"%s file format detected.\n",ppuVar6[2]);
    if (*(code **)(*piVar3 + 0x24) != (code *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x24))(piVar3);
      if (piVar4 == (int *)0x0) goto LAB_004da489;
LAB_004da1ed:
      piVar3 = piVar4;
    }
LAB_004da1ef:
    piVar3[0x19] = (int)local_34;
    iVar2 = *(int *)(piVar3[0x1c] + 0x68);
    if ((iVar2 != 0) && (iVar1 = *(int *)(iVar2 + 0x4d4), iVar1 != 0)) {
      local_20[0] = *(undefined4 *)(iVar1 + 0x10);
      FUN_0053cca8(7,4,"VIDEO:  [%.4s]  %dx%d  %dbpp  %5.3f fps  %5.1f kbps (%4.1f kbyte/s)\n",
                   local_20,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                   (int)*(short *)(iVar1 + 0xe),(double)*(float *)(iVar2 + 0x46c),
                   (double)((float)*(int *)(iVar2 + 0x480) * 0.008),
                   (double)((float)*(int *)(iVar2 + 0x480) * 0.0009765625));
      return piVar3;
    }
  }
  return piVar3;
}


