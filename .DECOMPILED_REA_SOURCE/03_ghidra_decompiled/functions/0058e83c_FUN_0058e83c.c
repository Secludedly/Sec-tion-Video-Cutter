/* FUN_0058e83c @ 0058e83c  depth=0 */
/*   str: dsound */
/*   str: Windows waveOut audio output */
/*   str: win32 */
/*   str: Available audio output drivers:\n */
/*   str: ID_AUDIO_OUTPUTS\n */
/*   str: 	%s	%s\n */

void FUN_0058e83c(void)

{
  undefined **ppuVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0053cca8(4,4,"Available audio output drivers:\n");
  FUN_0053cca8(0x29,4,"ID_AUDIO_OUTPUTS\n");
  ppuVar1 = &PTR_PTR_01c9fae0;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    uVar4 = *(undefined4 *)*ppuVar1;
    uVar3 = *(undefined4 *)((int)*ppuVar1 + 4);
    FUN_0053cca8(0,4,"\t%s\t%s\n",uVar3,uVar4);
    ppuVar1 = *(undefined ***)(&UNK_01ca0340 + iVar2 * 4);
  } while (ppuVar1 != (undefined **)0x0);
  FUN_0053cca8(0,4,&DAT_01ca023b,uVar3,uVar4);
  return;
}


