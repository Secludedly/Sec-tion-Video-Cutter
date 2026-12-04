/* FUN_0058e758 @ 0058e758  depth=0 */
/*   str: waveOut device closed\n */
/*   str: buffer memory freed\n */

void FUN_0058e758(int param_1)

{
  int iVar1;
  MMRESULT MVar2;
  
  if (param_1 == 0) {
    iVar1 = DAT_021ba294 - DAT_021ba298;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x10;
    }
    FUN_005a3894((int)ROUND(((float)(iVar1 * 0x1000 + DAT_01a9b73c) / (float)DAT_01a9b734) * 1000.0
                            * 1000.0));
  }
  else {
    waveOutReset(DAT_021ba290);
  }
  while( true ) {
    MVar2 = waveOutClose(DAT_021ba290);
    if (MVar2 != 0x21) break;
    FUN_005a3894(0);
  }
  FUN_0053cca8(4,6,"waveOut device closed\n");
  free(DAT_021ba29c);
  FUN_0053cca8(4,6,"buffer memory freed\n");
  return;
}


