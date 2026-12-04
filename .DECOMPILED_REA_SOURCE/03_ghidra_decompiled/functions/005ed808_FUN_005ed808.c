/* FUN_005ed808 @ 005ed808  depth=0 */
/*   str: GetEncoderConfig () 0 */
/*   str: please at least select a input file */
/*   str: GetConfigValues 0 */
/*   str: GetConfigValues 1 */
/*   str: input name %s\n */
/*   str: output name %s\n */
/*   str: GetEncoderConfig () 1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005ed808(char *param_1)

{
  FILE *_File;
  
  puts("GetEncoderConfig () 0");
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_019967b0("please at least select a input file");
    return (undefined *)0x0;
  }
  puts("GetConfigValues 0");
  fflush(_File);
  FUN_005ed07c();
  puts("GetConfigValues 1");
  fflush(_File);
  strcpy(&DAT_021bc1a0,param_1);
  _DAT_021bc3a8 = DAT_01a9c308;
  _DAT_021bc3ac = DAT_01a9c304;
  if (DAT_01a9c308 == 0) {
    strcpy(&DAT_021bc2a4,&DAT_01a9c320);
  }
  else {
    DAT_021bc2a4 = 0;
  }
  printf("input name %s\n",&DAT_021bc1a0);
  printf("output name %s\n",&DAT_021bc2a4);
  puts("GetEncoderConfig () 1");
  fflush(_File);
  return &DAT_021bc1a0;
}


