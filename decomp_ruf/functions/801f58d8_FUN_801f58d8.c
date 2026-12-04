// ===== 801f58d8 FUN_801f58d8 =====

void FUN_801f58d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  iVar3 = *(int *)(param_9 + 0x1c);
  FUN_8020f18c(iVar3 + 0x1cc,0x1a);
  FUN_8020f178(*(int *)(param_9 + 0x1c) + 0x1cc,0);
  FUN_8020f164(*(int *)(param_9 + 0x1c) + 0x1cc,7);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x204,9);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x23c,0x1a);
  FUN_8020f178(*(int *)(param_9 + 0x1c) + 0x23c,5);
  FUN_8020f164(*(int *)(param_9 + 0x1c) + 0x23c,0);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x274,0x19);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x2ac,0x19);
  uVar6 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x2e4,0x19);
  DAT_805713e0 = 0;
  if (DAT_804df104 == 0) {
    FUN_801f3e38(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                 DAT_804df100,iVar3,param_12,param_13,param_14,param_15,param_16);
  }
  iVar3 = *(int *)(&DAT_804de14c + DAT_804df104 * 4 + DAT_804df100 * 0x18);
  piVar1 = (int *)FUN_8018925c(0xbc);
  if (piVar1 != (int *)0x0) {
    iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0x80);
    FUN_801892cc(piVar1,4,3,iVar3);
    piVar1[10] = (int)&DAT_80363558;
    piVar1[0xb] = iVar4;
    FUN_801f0da4((int)(piVar1 + 0xc));
    FUN_800f82d0(piVar1 + 0x20);
    piVar1[10] = (int)&DAT_80376bb8;
  }
  *(int **)(param_9 + 0x24) = piVar1;
  (**(code **)(piVar1[10] + 0x14))(piVar1);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    uVar5 = *(undefined4 *)(param_9 + 0x24);
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = uVar5;
    *puVar2 = &DAT_80376b90;
  }
  FUN_8012b0b4(*(int *)(param_9 + 0x24),(int)puVar2,1);
  iVar4 = *(int *)(param_9 + 0x20);
  iVar3 = FUN_8012aafc();
  FUN_80119fb0(iVar3,iVar4,*(int *)(iVar3 + 1000));
  *(int *)(iVar3 + 0x3ec) = iVar4;
  uVar5 = FUN_801894d8(*(int **)(param_9 + 0x24),*(int *)(param_9 + 0x20));
  iVar3 = FUN_8012aafc();
  FUN_80119ffc(iVar3,uVar5);
  *(undefined4 *)(DAT_80571398 + 0x1ac) = 0x3f;
  return;
}
