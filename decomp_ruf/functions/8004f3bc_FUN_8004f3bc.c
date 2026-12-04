// ===== 8004f3bc FUN_8004f3bc =====

void FUN_8004f3bc(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = DAT_803c6608;
  for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    iVar2 = FUN_80303ed8(-0x7fc39a30,uVar3);
    FUN_80305bc8(iVar2,(-param_1 | param_1) >> 0x1f,param_2);
  }
  return;
}
