// ===== 80298b30 FUN_80298b30 =====

undefined4 FUN_80298b30(byte param_1,byte *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 & 4) == 0) {
    puVar1 = &DAT_8053d958;
    iVar2 = 0;
    iVar3 = 2;
    while( true ) {
      if (puVar1[0x558] == '\0') break;
      puVar1 = puVar1 + 8;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return 3;
      }
    }
    if ((param_1 & 2) != 0) {
      if (param_3 == 0) {
        return 5;
      }
      (&DAT_8053deac)[iVar2 * 2] = param_3;
    }
    (&DAT_8053deb0)[iVar2 * 8] = param_1;
    *param_2 = (byte)iVar2;
    return 0;
  }
  if (*param_2 < 2) {
    (&DAT_8053deb0)[(uint)*param_2 * 8] = 0;
    return 0;
  }
  return 5;
}
