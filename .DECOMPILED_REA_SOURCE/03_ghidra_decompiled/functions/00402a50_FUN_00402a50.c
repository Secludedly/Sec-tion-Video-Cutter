/* FUN_00402a50 @ 00402a50  depth=1 */

int FUN_00402a50(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  int local_24;
  byte local_20 [16];
  
  uVar1 = FUN_0062c610();
  DAT_0214509c = 0;
  DAT_021450a4 = 0;
  DAT_02145098 = param_2;
  DAT_021450a0 = param_3;
  DAT_02145024 = uVar1;
  DAT_02145020 = malloc(0xe0);
  puVar7 = param_1;
  puVar9 = DAT_02145020;
  for (iVar4 = 0x38; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  param_1[0x1a] = 0x1800;
  pvVar2 = malloc(0x1800);
  param_1[0x18] = pvVar2;
  param_1[0x19] = 0;
  iVar4 = FUN_0062c6dc(uVar1);
  *(undefined1 *)(iVar4 + 9) = 1;
  *(undefined1 *)(iVar4 + 8) = 1;
  FUN_0062c6f4(DAT_02145024,iVar4);
  iVar4 = FUN_004d9968(*param_1,param_1[0x18],param_1[0x1a]);
  param_1[0x19] = iVar4;
  if (DAT_02145098 != 0) {
    puVar8 = (undefined1 *)param_1[0x18];
    puVar10 = (undefined1 *)(DAT_02145098 + DAT_021450a4);
    for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    DAT_021450a4 = iVar4 + DAT_021450a4;
    iVar4 = param_1[0x19];
  }
  iVar4 = FUN_0062c8f0(DAT_02145024,param_1[0x18],iVar4,&local_24,local_20,1);
  if (iVar4 < 0) {
    if ((2 < (int)param_1[0x19]) && (param_1[2] == 0x4c34504d)) {
      memmove((void *)param_1[0x18],(void *)((int)param_1[0x18] + param_1[0x19] + -3),3);
      param_1[0x19] = 3;
      iVar4 = FUN_004d9968(*param_1,param_1[0x18] + 3,param_1[0x1a] + -3);
      if (DAT_02145098 != 0) {
        puVar8 = (undefined1 *)(param_1[0x18] + param_1[0x19]);
        puVar10 = (undefined1 *)(DAT_02145098 + DAT_021450a4);
        for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        DAT_021450a4 = iVar4 + DAT_021450a4;
      }
      iVar5 = param_1[0x19];
      param_1[0x19] = iVar4 + iVar5;
      iVar4 = FUN_0062c8f0(DAT_02145024,param_1[0x18],iVar4 + iVar5,&local_24,local_20,1);
      if (iVar4 < 0) {
        memmove((void *)param_1[0x18],(void *)((int)param_1[0x18] + param_1[0x19] + -3),3);
        param_1[0x19] = 3;
        iVar4 = FUN_004d9968(*param_1,param_1[0x18] + 3,param_1[0x1a] + -3);
        if (DAT_02145098 != 0) {
          puVar8 = (undefined1 *)(param_1[0x18] + param_1[0x19]);
          puVar10 = (undefined1 *)(DAT_02145098 + DAT_021450a4);
          for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
          DAT_021450a4 = iVar4 + DAT_021450a4;
        }
        iVar5 = param_1[0x19];
        param_1[0x19] = iVar4 + iVar5;
        iVar4 = FUN_0062c8f0(DAT_02145024,param_1[0x18],iVar4 + iVar5,&local_24,local_20,1);
        if (iVar4 < 0) {
          memmove((void *)param_1[0x18],(void *)((int)param_1[0x18] + param_1[0x19] + -3),3);
          param_1[0x19] = 3;
          iVar4 = FUN_004d9968(*param_1,param_1[0x18] + 3,param_1[0x1a] + -3);
          if (DAT_02145098 != 0) {
            puVar8 = (undefined1 *)(param_1[0x18] + param_1[0x19]);
            puVar10 = (undefined1 *)(DAT_02145098 + DAT_021450a4);
            for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar10 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            }
            DAT_021450a4 = iVar4 + DAT_021450a4;
          }
          iVar5 = param_1[0x19];
          param_1[0x19] = iVar4 + iVar5;
          iVar4 = FUN_0062c8f0(DAT_02145024,param_1[0x18],iVar4 + iVar5,&local_24,local_20,1);
          if (iVar4 < 0) {
            memmove((void *)param_1[0x18],(void *)((int)param_1[0x18] + param_1[0x19] + -3),3);
            param_1[0x19] = 3;
            iVar4 = FUN_004d9968(*param_1,param_1[0x18] + 3,param_1[0x1a] + -3);
            if (DAT_02145098 != 0) {
              puVar8 = (undefined1 *)(param_1[0x18] + param_1[0x19]);
              puVar10 = (undefined1 *)(DAT_02145098 + DAT_021450a4);
              for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar10 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar10 = puVar10 + 1;
              }
              DAT_021450a4 = iVar4 + DAT_021450a4;
            }
            iVar5 = param_1[0x19];
            param_1[0x19] = iVar4 + iVar5;
            iVar4 = FUN_0062c8f0(DAT_02145024,param_1[0x18],iVar4 + iVar5,&local_24,local_20,1);
            if (iVar4 < 0) {
              memmove((void *)param_1[0x18],(void *)((int)param_1[0x18] + param_1[0x19] + -3),3);
              param_1[0x19] = 3;
              iVar4 = FUN_004d9968(*param_1,param_1[0x18] + 3,param_1[0x1a] + -3);
              if (DAT_02145098 != 0) {
                puVar8 = (undefined1 *)(param_1[0x18] + param_1[0x19]);
                puVar10 = (undefined1 *)(DAT_02145098 + DAT_021450a4);
                for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar10 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar10 = puVar10 + 1;
                }
                DAT_021450a4 = iVar4 + DAT_021450a4;
              }
              iVar5 = param_1[0x19];
              param_1[0x19] = iVar4 + iVar5;
              iVar4 = FUN_0062c8f0(DAT_02145024,param_1[0x18],iVar4 + iVar5,&local_24,local_20,1);
              if (iVar4 < 0) goto LAB_00402fee;
            }
          }
        }
      }
      goto LAB_00402b61;
    }
LAB_00402fee:
    while( true ) {
      iVar4 = FUN_00401c6c();
      if (iVar4 == 0) {
        iVar4 = param_1[0x19];
      }
      else {
        iVar5 = param_1[0x19];
        param_1[0x19] = iVar5 - iVar4;
        memmove((void *)param_1[0x18],(void *)((int)param_1[0x18] + iVar4),iVar5 - iVar4);
        iVar4 = FUN_004d9968(*param_1,param_1[0x19] + param_1[0x18],param_1[0x1a] - param_1[0x19]);
        if (DAT_02145098 != 0) {
          puVar8 = (undefined1 *)(param_1[0x18] + param_1[0x19]);
          puVar10 = (undefined1 *)(DAT_02145098 + DAT_021450a4);
          for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
          DAT_021450a4 = iVar4 + DAT_021450a4;
        }
        iVar4 = iVar4 + param_1[0x19];
        param_1[0x19] = iVar4;
      }
      iVar4 = FUN_0062c8f0(DAT_02145024,param_1[0x18],iVar4,&local_24,local_20,0);
      if ((local_24 != 0) && (local_20[0] != 0)) break;
      iVar4 = param_1[0x19];
      param_1[0x19] = iVar4 - 1U;
      memmove((void *)param_1[0x18],(void *)((int)param_1[0x18] + 1),iVar4 - 1U);
      iVar4 = FUN_004d9968(*param_1,param_1[0x19] + param_1[0x18],param_1[0x1a] - param_1[0x19]);
      if (DAT_02145098 != 0) {
        puVar8 = (undefined1 *)(param_1[0x18] + param_1[0x19]);
        puVar10 = (undefined1 *)(DAT_02145098 + DAT_021450a4);
        for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        DAT_021450a4 = iVar4 + DAT_021450a4;
      }
      param_1[0x19] = param_1[0x19] + iVar4;
    }
    iVar5 = iVar4;
    if (iVar4 < 0) {
      iVar5 = 0;
    }
    param_1[0x19] = param_1[0x19] - iVar5;
    if (iVar4 < 0) {
      FUN_0053cca8(0xc,2,"FAAD: Failed to initialize the decoder!\n");
      return 0;
    }
  }
  else {
LAB_00402b61:
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    param_1[0x19] = param_1[0x19] - iVar4;
  }
  DAT_0214509c = FUN_0062c760(DAT_02145024);
  if (DAT_0214509c == 1) {
    puts("aac type ADIF");
    DAT_02145098 = 0;
    DAT_0214509c = 0;
    DAT_021450a4 = 0;
    return 0;
  }
  if (DAT_0214509c < 2) {
    if (DAT_0214509c == 0) {
      puts("aac type RAW");
      DAT_02145098 = 0;
      DAT_0214509c = 0;
      DAT_021450a4 = 0;
      return 0;
    }
LAB_00402b9f:
    puts("aac type unknown");
  }
  else {
    if (DAT_0214509c == 2) {
      puts("aac type ADTS");
    }
    else {
      if (DAT_0214509c != 3) goto LAB_00402b9f;
      puts("aac type LATM");
    }
    iVar4 = FUN_004029ac(DAT_0214509c,DAT_02145098);
    if ((iVar4 != 0) && (DAT_021450a4 = 0, local_24 != 0)) {
      FUN_0053cca8(0xc,6,"FAAD: Decoder init done (%dBytes)!\n",param_1[0x19]);
      uVar3 = (uint)local_20[0];
      iVar4 = local_24;
      FUN_0053cca8(0xc,6,"FAAD: Negotiated samplerate: %ldHz  channels: %d\n",local_24,uVar3);
      if (local_20[0] == 7) {
        uVar6 = 8;
      }
      else {
        uVar6 = (uint)local_20[0];
      }
      param_1[0x13] = uVar6;
      if (DAT_01a91360 < 3) {
        param_1[0x13] = 2 - (uint)(local_20[0] < 2);
      }
      param_1[0x11] = local_24;
      param_1[0x12] = 2;
      if (param_1[0x16] == 0) {
        FUN_0053cca8(0xc,2,"FAAD: compressed input bitrate missing, assuming 128kbit/s!\n",iVar4,
                     uVar3);
        param_1[0x16] = 16000;
      }
      else {
        FUN_0053cca8(0xc,6,"FAAD: got %dkbit/s bitrate from MP4 header!\n",(int)param_1[0x16] / 0x7d
                     ,uVar3);
      }
      return local_24;
    }
  }
  DAT_021450a4 = 0;
  DAT_0214509c = 0;
  DAT_02145098 = 0;
  return 0;
}


