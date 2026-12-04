// ===== 800ac680 FUN_800ac680 =====

void FUN_800ac680(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x80);
  if ((int)param_2 < 8) {
    uVar1 = uVar3 & ~param_2;
    if (param_3 != 0) {
      uVar1 = uVar3 | param_2;
    }
    *(uint *)(param_1 + 0x80) = uVar1;
    if (param_3 == 0) {
      if (((uVar3 & 1) != 0) && ((param_2 & 1) != 0)) {
        uVar1 = countLeadingZeros(0);
        FUN_800abf44(param_1,uVar1 >> 5,0);
      }
      if (((uVar3 & 2) != 0) && ((param_2 & 2) != 0)) {
        iVar2 = FUN_80097da4();
        FUN_800add14(*(int *)(iVar2 + 0x48));
      }
    }
  }
  return;
}
