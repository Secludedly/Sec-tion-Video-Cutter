/* FUN_00497824 @ 00497824  depth=1 */

void FUN_00497824(undefined4 param_1,FILE *param_2)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  local_d = (undefined1)param_1;
  local_e = (undefined1)((uint)param_1 >> 8);
  local_f = (undefined1)((uint)param_1 >> 0x10);
  local_10 = (undefined1)((uint)param_1 >> 0x18);
  fwrite(&local_10,1,4,param_2);
  return;
}


