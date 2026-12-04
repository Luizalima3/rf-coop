// ===== 8012d57c FUN_8012d57c =====

void FUN_8012d57c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_2[3];
  iVar6 = param_3[3];
  if (param_2 != param_3) {
    piVar3 = FUN_801567a0();
    (**(code **)(*piVar3 + 0x34))(piVar3,iVar7,iVar6);
    FUN_800c85cc(-0x7fb63b00,iVar7,iVar6);
    if (*(int *)(param_1 + 0xc) == 6) {
      iVar1 = iVar7 / 10 + (iVar7 >> 0x1f);
      iVar2 = iVar6 / 10 + (iVar6 >> 0x1f);
      iVar4 = (iVar2 - (iVar2 >> 0x1f)) % 3;
      iVar5 = (iVar1 - (iVar1 >> 0x1f)) % 3;
      iVar7 = (iVar7 + (iVar1 - (iVar1 >> 0x1f)) * -10) * 0x14;
      iVar6 = (iVar6 + (iVar2 - (iVar2 >> 0x1f)) * -10) * 0x14;
      FUN_8012ee7c((undefined4 *)(param_1 + iVar5 * 0x114 + iVar7 + 0x74),
                   (undefined4 *)(param_1 + iVar4 * 0x114 + iVar6 + 0x74));
      FUN_8012ee7c((undefined4 *)(param_1 + (iVar5 + 3) * 0x114 + iVar7 + 0x74),
                   (undefined4 *)(param_1 + (iVar4 + 3) * 0x114 + iVar6 + 0x74));
    }
    else {
      FUN_8012ee7c(param_2,param_3);
    }
  }
  return;
}
