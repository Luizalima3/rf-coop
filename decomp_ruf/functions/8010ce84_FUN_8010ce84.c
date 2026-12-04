// ===== 8010ce84 FUN_8010ce84 =====

int FUN_8010ce84(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_8046adec;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
  } while ((param_1 != *(int *)(iVar1 + 0x7c)) || (param_2 != *(int *)(iVar1 + 0xf4)));
  return iVar1;
}
