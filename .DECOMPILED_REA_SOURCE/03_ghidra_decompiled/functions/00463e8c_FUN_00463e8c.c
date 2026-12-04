/* FUN_00463e8c @ 00463e8c  depth=2 */

void FUN_00463e8c(ushort *param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  FUN_0053cca8(8,param_2,"======= WAVE Format =======\n");
  uVar2 = (uint)*param_1;
  FUN_0053cca8(8,param_2,"Format Tag: %d (0x%X)\n",uVar2,uVar2);
  FUN_0053cca8(8,param_2,"Channels: %d\n",param_1[1]);
  FUN_0053cca8(8,param_2,"Samplerate: %d\n",*(undefined4 *)(param_1 + 2));
  FUN_0053cca8(8,param_2,"avg byte/sec: %d\n",*(undefined4 *)(param_1 + 4));
  FUN_0053cca8(8,param_2,"Block align: %d\n",param_1[6]);
  FUN_0053cca8(8,param_2,"bits/sample: %d\n",param_1[7]);
  uVar3 = (uint)param_1[8];
  FUN_0053cca8(8,param_2,"cbSize: %d\n",uVar3);
  if (*param_1 == 0x55) {
    uVar1 = param_1[8];
    if (0xb < uVar1) {
      FUN_0053cca8(8,param_2,"mp3.wID=%d\n",param_1[9]);
      FUN_0053cca8(8,param_2,"mp3.fdwFlags=0x%X\n",*(undefined4 *)(param_1 + 10));
      FUN_0053cca8(8,param_2,"mp3.nBlockSize=%d\n",param_1[0xc]);
      FUN_0053cca8(8,param_2,"mp3.nFramesPerBlock=%d\n",param_1[0xd]);
      uVar3 = (uint)param_1[0xe];
      FUN_0053cca8(8,param_2,"mp3.nCodecDelay=%d\n",uVar3);
      goto LAB_00463fb4;
    }
  }
  else if (*param_1 == 0xfffe) {
    uVar1 = param_1[8];
    if (0x15 < uVar1) {
      FUN_0053cca8(8,param_2,"ex.wValidBitsPerSample=%d\n",param_1[9]);
      FUN_0053cca8(8,param_2,"ex.dwChannelMask=0x%X\n",*(undefined4 *)(param_1 + 10));
      uVar3 = *(uint *)(param_1 + 0xc);
      uVar2 = uVar3;
      FUN_0053cca8(8,param_2,"ex.SubFormat=%d (0x%X)\n",uVar3,uVar3);
      goto LAB_00463fb4;
    }
  }
  else {
    uVar1 = param_1[8];
  }
  if (uVar1 != 0) {
    FUN_0053cca8(8,param_2,"Unknown extra header dump: ",uVar3);
    if (param_1[8] != 0) {
      iVar4 = 0;
      do {
        uVar3 = (uint)*(byte *)((int)param_1 + iVar4 + 0x12);
        FUN_0053cca8(8,param_2,"[%x] ",uVar3);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)param_1[8]);
    }
    FUN_0053cca8(8,param_2,&DAT_01bf827b,uVar3);
  }
LAB_00463fb4:
  FUN_0053cca8(8,param_2,
               "==========================================================================\n",uVar3,
               uVar2);
  return;
}


