// ===== 80228e08 FUN_80228e08 =====

/* WARNING: Removing unreachable block (ram,0x80228e34) */
/* WARNING: Removing unreachable block (ram,0x80228ea0) */

undefined4 FUN_80228e08(char *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  do {
    if ((*param_2 == 0) && (param_2[1] == 0)) {
      *param_1 = '\0';
      return 1;
    }
    iVar3 = 2;
    do {
      uVar1 = (int)((int)(char)*param_2 & 0xf0U) >> 4;
      if (uVar1 < 10) {
        *param_1 = (char)uVar1 + '0';
      }
      else {
        if ((uVar1 < 10) || (0xf < uVar1)) {
          return 0;
        }
        *param_1 = (char)uVar1 + 'W';
      }
      bVar2 = *param_2 & 0xf;
      if (bVar2 < 10) {
        param_1[1] = bVar2 + 0x30;
      }
      else {
        if ((bVar2 < 10) || (0xf < bVar2)) {
          return 0;
        }
        param_1[1] = bVar2 + 0x57;
      }
      param_1 = param_1 + 2;
      param_2 = param_2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while( true );
}
