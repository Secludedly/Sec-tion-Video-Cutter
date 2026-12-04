/* FUN_00410e60 @ 00410e60  depth=2 */

void FUN_00410e60(undefined4 param_1,undefined4 param_2)

{
  if (0x31 < DAT_021453d8) {
    puts("enqueue_pos : queue size out of range");
  }
  (&DAT_028040e0)[DAT_021453d8 * 4] = param_1;
  (&DAT_028040e4)[DAT_021453d8 * 4] = param_2;
  (&DAT_028040e8)[DAT_021453d8 * 4] = param_1;
  (&DAT_028040ec)[DAT_021453d8 * 4] = param_2;
  DAT_021453d8 = DAT_021453d8 + 1;
  return;
}


