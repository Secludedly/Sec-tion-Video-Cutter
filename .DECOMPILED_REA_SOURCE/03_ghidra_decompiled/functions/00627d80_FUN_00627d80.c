/* FUN_00627d80 @ 00627d80  depth=0 */
/*   str: BookMark Name for path : %s */

void FUN_00627d80(char *param_1)

{
  char *_Source;
  undefined4 *puVar1;
  
  FUN_01989f0c();
  if (DAT_021bd44c != 0) {
    _Source = (char *)FUN_0199e864();
    if (_Source != (char *)0x0) {
      puVar1 = (undefined4 *)FUN_01980688();
      FUN_019f3bcc();
      *puVar1 = &PTR_FUN_0213c488;
      *(undefined1 *)(puVar1 + 0x13) = 0x66;
      *(undefined1 *)((int)puVar1 + 0x4e) = 1;
      puVar1[0x11] = 0xff;
      puVar1[0x12] = 0xf;
      if (param_1 == (char *)0x0) {
        puVar1[0x98] = 0x2f3a43;
      }
      else {
        strcpy((char *)(puVar1 + 0x18),param_1);
      }
      strcpy((char *)(puVar1 + 0x98),_Source);
      FUN_019fc460();
      FUN_019fc8d0();
      puVar1[9] = &DAT_021bee60;
      puVar1[0xe] = 0x100;
      if (DAT_021bd44c != 0) {
        FUN_019ed5b0();
        FUN_019fc838();
      }
    }
  }
  FUN_0198a028();
  return;
}


