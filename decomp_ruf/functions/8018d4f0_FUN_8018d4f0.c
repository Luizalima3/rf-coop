// ===== 8018d4f0 FUN_8018d4f0 =====

undefined4 FUN_8018d4f0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_cc;
  undefined4 local_c8 [48];
  
  puVar5 = &uStack_cc;
  puVar4 = (undefined4 *)0x8033aa4c;
  iVar6 = 0x18;
  do {
    puVar1 = puVar4 + 1;
    puVar4 = puVar4 + 2;
    uVar2 = *puVar4;
    puVar5[1] = *puVar1;
    puVar5 = puVar5 + 2;
    *puVar5 = uVar2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = param_3 + param_2 * 4;
  uVar3 = FUN_8018d1b0(param_1);
  if (uVar3 != 0) {
    iVar6 = (param_2 + 1) * 4 + -1;
  }
  if ((iVar6 < 0) || (0x2f < iVar6)) {
    iVar6 = 0;
  }
  return local_c8[iVar6];
}
