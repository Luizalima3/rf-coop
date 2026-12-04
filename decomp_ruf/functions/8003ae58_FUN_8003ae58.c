// ===== 8003ae58 FUN_8003ae58 =====

uint FUN_8003ae58(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  do {
    if (uVar2 == 0) {
      return 0;
    }
    if ((*(int *)(uVar2 + 0x1c) == 0) && (*param_2 + 0x20U <= *(uint *)(uVar2 + 8))) {
      iVar3 = uVar2 + *(uint *)(uVar2 + 8);
      uVar1 = (~(param_3 - 1U) & iVar3 - *param_2) - 0x20;
      if (uVar2 <= uVar1) {
        *param_2 = iVar3 - uVar1;
        return uVar2;
      }
    }
    uVar2 = *(uint *)(uVar2 + 0xc);
  } while( true );
}
