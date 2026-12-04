// ===== 8004c098 FUN_8004c098 =====

int FUN_8004c098(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0x800;
  piVar1 = DAT_803c62cc;
  do {
    iVar3 = iVar2;
    if (((((*piVar1 == 0) || (iVar3 = iVar2 + 1, piVar1[2] == 0)) ||
         (iVar3 = iVar2 + 2, piVar1[4] == 0)) ||
        ((iVar3 = iVar2 + 3, piVar1[6] == 0 || (iVar3 = iVar2 + 4, piVar1[8] == 0)))) ||
       ((iVar3 = iVar2 + 5, piVar1[10] == 0 ||
        ((iVar3 = iVar2 + 6, piVar1[0xc] == 0 || (iVar3 = iVar2 + 7, piVar1[0xe] == 0))))))
    goto LAB_8004c170;
    iVar2 = iVar2 + 8;
    piVar1 = piVar1 + 0x10;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar3 = -1;
LAB_8004c170:
  if (iVar3 == -1) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = DAT_803c62cc + iVar3 * 2;
  }
  *piVar1 = 0;
  piVar1[1] = 0;
  iVar2 = FUN_8003afb4(DAT_803c62c8,param_1 * 0x48,0x4e4f5320,s_TextureSlot_8034f940);
  FUN_8000443c(iVar2,0,param_1 * 0x48);
  piVar1[1] = iVar2;
  *piVar1 = param_1;
  DAT_803c62e0 = DAT_803c62e0 + 1;
  return iVar3;
}
