// ===== 8012c7e4 FUN_8012c7e4 =====

void FUN_8012c7e4(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = param_1;
  while( true ) {
    if (*(int *)(param_1 + 0xc) * 10 <= iVar3) break;
    bVar1 = FUN_800c8ca4(-0x7fb63b00,iVar3);
    uVar2 = 0;
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 1) == 0) {
        if (iVar3 != *(int *)(param_1 + 0x2e8)) {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 3;
      }
    }
    else {
      uVar2 = 2;
    }
    if (*(int *)(iVar4 + 0xb8) != 0) {
      FUN_801ed110(*(int *)(iVar4 + 0xb8),uVar2);
    }
    iVar4 = iVar4 + 4;
    iVar3 = iVar3 + 1;
  }
  return;
}
