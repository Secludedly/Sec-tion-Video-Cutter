/* FUN_005f9ca4 @ 005f9ca4  depth=0 */
/*   str: can't open %s\n */

void FUN_005f9ca4(char *param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  FILE *_File;
  undefined4 local_20c [7];
  int local_1f0;
  uint local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  uint local_13c;
  undefined1 local_a4 [132];
  int local_20 [4];
  
  local_20c[0] = FUN_006965a0(local_a4);
  FUN_00697430(local_20c,0x3e,0x168);
  _File = fopen(param_1,"wb");
  if (_File == (FILE *)0x0) {
    fprintf((FILE *)(_iob_exref + 0x40),"can\'t open %s\n",param_1);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  FUN_00697580(local_20c,_File);
  local_1f0 = param_3;
  local_1ec = param_4;
  local_1e8 = 3;
  local_1e4 = 2;
  FUN_006981c0(local_20c);
  FUN_00698190(local_20c,param_2,1);
  FUN_00698510(local_20c,1);
  if (local_13c < local_1ec) {
    do {
      local_20[0] = param_5 + local_13c * param_3 * 3;
      FUN_00698360(local_20c,local_20,1);
    } while (local_13c < local_1ec);
  }
  FUN_00697310(local_20c);
  fclose(_File);
  FUN_00697420(local_20c);
  return;
}


