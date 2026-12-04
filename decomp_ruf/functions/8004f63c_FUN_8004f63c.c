// ===== 8004f63c FUN_8004f63c =====

undefined4 FUN_8004f63c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 + 0x1fU & 0xffffffe0;
  iVar1 = FUN_8004f61c(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (&DAT_803c6a30)[param_1];
    if (iVar1 == 0) {
      iVar1 = FUN_8004f93c();
      if (DAT_80571088 <= iVar1) {
        return 0;
      }
      FUN_80305824((int)(&DAT_803c68d0 + param_1 * 0x2c),DAT_8057108c,uVar3);
      (&DAT_803c6a50)[param_1] = uVar3;
      (&DAT_803c6a30)[param_1] = DAT_8057108c;
      DAT_8057108c = DAT_8057108c + uVar3;
    }
    else if (DAT_8057108c == iVar1 + (&DAT_803c6a50)[param_1]) {
      DAT_8057108c = iVar1;
      FUN_80305824((int)(&DAT_803c68d0 + param_1 * 0x2c),iVar1,uVar3);
      (&DAT_803c6a50)[param_1] = uVar3;
      (&DAT_803c6a30)[param_1] = DAT_8057108c;
      DAT_8057108c = DAT_8057108c + uVar3;
    }
    else {
      FUN_8004f73c(param_1);
    }
    uVar2 = 1;
  }
  return uVar2;
}
