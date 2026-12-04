// ===== 801f6518 FUN_801f6518 =====

void FUN_801f6518(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_801f34fc(-0x7fb21eb4);
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x1cc,0x1a);
  FUN_8020f178(*(int *)(param_1 + 0x1c) + 0x1cc,0);
  FUN_8020f164(*(int *)(param_1 + 0x1c) + 0x1cc,7);
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x204,9);
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x23c,0x1a);
  FUN_8020f178(*(int *)(param_1 + 0x1c) + 0x23c,5);
  FUN_8020f164(*(int *)(param_1 + 0x1c) + 0x23c,0);
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x274,0x19);
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x2ac,0x19);
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x2e4,0x19);
  piVar1 = (int *)FUN_8018925c(0xd0);
  if (piVar1 != (int *)0x0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x80);
    FUN_801892cc(piVar1,4,1,4);
    piVar1[10] = (int)&DAT_80363558;
    piVar1[0xb] = iVar3;
    FUN_801f0da4((int)(piVar1 + 0xc));
    FUN_800f82d0(piVar1 + 0x20);
    piVar1[10] = (int)&DAT_80376c38;
  }
  *(int **)(param_1 + 0x24) = piVar1;
  (**(code **)(piVar1[10] + 0x14))(piVar1);
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = 0;
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)(param_1 + 0x24);
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = uVar4;
    *puVar2 = &DAT_80376c10;
  }
  FUN_8012b0b4(*(int *)(param_1 + 0x24),(int)puVar2,(uint)(iVar3 == 0));
  iVar5 = *(int *)(param_1 + 0x20);
  iVar3 = FUN_8012aafc();
  FUN_80119fb0(iVar3,iVar5,*(int *)(iVar3 + 1000));
  *(int *)(iVar3 + 0x3ec) = iVar5;
  uVar4 = FUN_801894d8(*(int **)(param_1 + 0x24),*(int *)(param_1 + 0x20));
  iVar3 = FUN_8012aafc();
  FUN_80119ffc(iVar3,uVar4);
  *(undefined4 *)(DAT_80571398 + 0x1ac) = 0x38;
  return;
}
