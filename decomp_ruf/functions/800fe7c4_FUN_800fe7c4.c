// ===== 800fe7c4 FUN_800fe7c4 =====

int FUN_800fe7c4(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0xb4);
  while( true ) {
    if (*(int *)(param_1 + 0xb8) <= iVar2) {
      return 0;
    }
    iVar1 = FUN_800f8664(param_2,(char *)(iVar3 + 0x2c));
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x4c;
  }
  return iVar3;
}
