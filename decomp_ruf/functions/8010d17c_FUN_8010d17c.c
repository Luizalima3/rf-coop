// ===== 8010d17c FUN_8010d17c =====

void FUN_8010d17c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  piVar4 = local_28;
  uVar3 = 1;
  local_28[0] = DAT_8033946c;
  local_28[1] = DAT_80339470;
  local_28[2] = DAT_80339474;
  local_28[3] = DAT_80339478;
  local_18 = DAT_8033947c;
  local_14 = DAT_80339480;
  local_10 = DAT_80339484;
  iVar5 = 7;
  uVar2 = DAT_80571188;
  do {
    if ((*param_1 & uVar3) != 0) {
      uVar1 = uVar2 | 1 << *piVar4;
      if ((int)(-param_1[1] | param_1[1]) < 0) {
        uVar1 = uVar2 & ~(1 << *piVar4);
      }
      uVar2 = uVar1;
      DAT_80571188 = uVar2;
    }
    uVar3 = uVar3 << 1;
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}
