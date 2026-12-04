/* FUN_0058e1fc @ 0058e1fc  depth=0 */
/*   str: ao_win32: format %s not supported defaulting to Signed 16-bit Little-Endian\n */
/*   str: ao_win32: Samplerate:%iHz Channels:%i Format:%s\n */
/*   str: ao_win32: Buffersize:%d\n */
/*   str: ao_win32: format not supported switching to default\n */
/*   str: ao_win32: unable to open wave mapper device (result=%i)\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0058e1fc(DWORD param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  MMRESULT MVar4;
  int *piVar5;
  int iVar6;
  WAVEFORMATEX *pWVar7;
  uint local_50;
  WAVEFORMATEX local_44 [2];
  
  local_50 = param_3 & 0x1c0;
  if (local_50 == 0x100) {
    if (2 < param_2) {
      param_2 = 2;
    }
    DAT_01a9b730 = 0x109;
    DAT_01a9b734 = param_1 * param_2;
    local_50 = 0x100;
    _DAT_01a9b72c = param_2;
  }
  else if (param_3 == 9) {
LAB_0058e4a8:
    if (2 < param_2) {
      param_2 = 2;
    }
    DAT_01a9b730 = param_3;
    DAT_01a9b734 = param_1 * param_2;
    _DAT_01a9b72c = param_2;
    if (param_3 == 3) goto LAB_0058e2a6;
    local_50 = param_3 & 0x1c0;
  }
  else {
    if ((int)param_3 < 10) {
      if (param_3 == 3) goto LAB_0058e4a8;
    }
    else if ((param_3 == 0x11) || (param_3 == 0x109)) goto LAB_0058e4a8;
    uVar2 = FUN_00583d2c(param_3);
    FUN_0053cca8(4,6,"ao_win32: format %s not supported defaulting to Signed 16-bit Little-Endian\n"
                 ,uVar2);
    if (2 < param_2) {
      param_2 = 2;
    }
    DAT_01a9b730 = 9;
    DAT_01a9b734 = param_1 * param_2;
    local_50 = 0;
    _DAT_01a9b72c = param_2;
  }
  DAT_01a9b734 = DAT_01a9b734 << 1;
LAB_0058e2a6:
  uVar3 = DAT_01a9b730;
  iVar1 = _DAT_01a9b72c;
  DAT_01a9b728 = param_1;
  DAT_01a9b738 = 0x1000;
  if (DAT_01a9b73c == -1) {
    iVar6 = FUN_00583b04(DAT_01a9b730);
    if (iVar6 < 0) {
      iVar6 = iVar6 + 7;
    }
    DAT_01a9b73c = (iVar6 >> 3) * iVar1 * 0x400;
  }
  uVar2 = FUN_00583d2c(uVar3);
  FUN_0053cca8(4,6,"ao_win32: Samplerate:%iHz Channels:%i Format:%s\n",param_1,iVar1,uVar2);
  FUN_0053cca8(4,6,"ao_win32: Buffersize:%d\n",DAT_01a9b73c);
  pWVar7 = local_44;
  for (iVar6 = 0x28; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)&pWVar7->wFormatTag = 0;
    pWVar7 = (WAVEFORMATEX *)((int)&pWVar7->wFormatTag + 1);
  }
  local_44[0].nChannels = (WORD)iVar1;
  local_44[0].nSamplesPerSec = param_1;
  if (local_50 == 0x100) {
    local_44[0].wFormatTag = 0x92;
    local_44[0].wBitsPerSample = 0x10;
    local_44[0].nBlockAlign = 4;
    uVar3 = 4;
  }
  else {
    local_44[0].wFormatTag = 1;
    local_44[0].wBitsPerSample = FUN_00583b04(uVar3);
    local_44[0].nBlockAlign = (local_44[0].wBitsPerSample >> 3) * local_44[0].nChannels;
    uVar3 = (uint)local_44[0].nBlockAlign;
  }
  local_44[0].nAvgBytesPerSec = local_44[0].nSamplesPerSec * uVar3;
  MVar4 = waveOutOpen((LPHWAVEOUT)&DAT_021ba290,0xffffffff,local_44,0x58dfd8,0,0x30000);
  if (MVar4 == 0x20) {
    FUN_0053cca8(4,1,"ao_win32: format not supported switching to default\n");
    local_44[0].nChannels = 2;
    _DAT_01a9b72c = 2;
    local_44[0].nSamplesPerSec = 0xac44;
    DAT_01a9b728 = 0xac44;
    DAT_01a9b730 = 9;
    DAT_01a9b734 = 0x2b110;
    local_44[0].wBitsPerSample = 0x10;
    local_44[0].wFormatTag = 1;
    local_44[0].nBlockAlign = 4;
    local_44[0].nAvgBytesPerSec = 0x2b110;
    DAT_01a9b73c = 0x1000;
    MVar4 = waveOutOpen((LPHWAVEOUT)&DAT_021ba290,0xffffffff,local_44,0x58dfd8,0,0x30000);
  }
  if (MVar4 == 0) {
    piVar5 = calloc(0x10,0x1020);
    DAT_021ba29c = piVar5;
    *piVar5 = (int)(piVar5 + 0x80);
    piVar5[8] = (int)(piVar5 + 0x480);
    piVar5[0x10] = (int)(piVar5 + 0x880);
    piVar5[0x18] = (int)(piVar5 + 0xc80);
    piVar5[0x20] = (int)(piVar5 + 0x1080);
    piVar5[0x28] = (int)(piVar5 + 0x1480);
    piVar5[0x30] = (int)(piVar5 + 0x1880);
    piVar5[0x38] = (int)(piVar5 + 0x1c80);
    piVar5[0x40] = (int)(piVar5 + 0x2080);
    piVar5[0x48] = (int)(piVar5 + 0x2480);
    piVar5[0x50] = (int)(piVar5 + 0x2880);
    piVar5[0x58] = (int)(piVar5 + 0x2c80);
    piVar5[0x60] = (int)(piVar5 + 0x3080);
    piVar5[0x68] = (int)(piVar5 + 0x3480);
    piVar5[0x70] = (int)(piVar5 + 0x3880);
    piVar5[0x78] = (int)(piVar5 + 0x3c80);
    DAT_021ba294 = 0;
    DAT_021ba298 = 0;
    return 1;
  }
  FUN_0053cca8(4,1,"ao_win32: unable to open wave mapper device (result=%i)\n",MVar4);
  return 0;
}


