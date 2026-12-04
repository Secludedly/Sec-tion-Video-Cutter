/* FUN_005ef2f8 @ 005ef2f8  depth=0 */
/*   str: %02d:%02d:%02d */

void FUN_005ef2f8(int param_1,char *param_2)

{
  sprintf(param_2,"%02d:%02d:%02d",((param_1 / 0x3c) / 0x3c) % 0x18,(param_1 / 0x3c) % 0x3c,
          param_1 % 0x3c);
  return;
}


