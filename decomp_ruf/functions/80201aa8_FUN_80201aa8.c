// ===== 80201aa8 FUN_80201aa8 =====

undefined4 FUN_80201aa8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  while( true ) {
    if (*param_1 <= iVar2) {
      return 0;
    }
    iVar1 = FUN_800f9514((short *)(param_2 + 0xbc),(short *)(*(int *)(param_1[0xb] + iVar3) + 0xbc))
    ;
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 4;
    iVar2 = iVar2 + 1;
  }
  return 1;
}
