// ===== 80196fe8 FUN_80196fe8 =====

undefined4 FUN_80196fe8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80196ecc((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_803709c8)[iVar1])(param_1,param_2);
  }
  return uVar2;
}
