/* FUN_01a72060 @ 01a72060  depth=1 */

undefined4 * FUN_01a72060(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_012fe54c(0x14570);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_s_SWResampler_02119020;
    FUN_01309d10(puVar1);
  }
  return puVar1;
}


