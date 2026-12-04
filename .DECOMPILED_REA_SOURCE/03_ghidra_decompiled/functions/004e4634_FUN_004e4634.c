/* FUN_004e4634 @ 004e4634  depth=2 */

void FUN_004e4634(void *param_1,size_t param_2,FILE *param_3)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  local_d = (undefined1)param_2;
  local_e = (undefined1)(param_2 >> 8);
  local_f = (undefined1)(param_2 >> 0x10);
  local_10 = (undefined1)(param_2 >> 0x18);
  fwrite(&local_10,1,4,param_3);
  fwrite(param_1,1,param_2,param_3);
  return;
}


