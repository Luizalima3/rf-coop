// ===== 8016dbf4 FUN_8016dbf4 =====

undefined4 FUN_8016dbf4(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar2 = FUN_8016dbe0(param_1);
  cVar1 = *(char *)(iVar2 + 1);
  uVar3 = FUN_80040b64();
  if (uVar3 % 100 < (uint)(param_2 * 2 + (int)cVar1)) {
    iVar2 = FUN_8016dbe0(param_1);
    uVar4 = *(undefined4 *)(iVar2 + 4);
  }
  else {
    uVar3 = FUN_80040b64();
    if (uVar3 % 100 < param_2 * 2 + 1U) {
      iVar2 = 100;
      uVar3 = FUN_80040b64();
      iVar7 = 0;
      do {
        iVar5 = FUN_8016dbcc(iVar7);
        iVar2 = iVar2 - *(char *)(iVar5 + 4);
        if (iVar2 <= (int)(uVar3 % 100)) {
          puVar6 = (undefined4 *)FUN_8016dbcc(iVar7);
          return *puVar6;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0xb);
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_8016dbe0(param_1);
      uVar4 = *(undefined4 *)(iVar2 + 8);
    }
  }
  return uVar4;
}
