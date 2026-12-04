// ===== 8031d4f8 FUN_8031d4f8 =====

undefined4 FUN_8031d4f8(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  fVar2 = FLOAT_8057796c;
  fVar1 = FLOAT_80577968;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(float *)(param_1 + 0x58) = fVar1;
  *(float *)(param_1 + 0x5c) = fVar1;
  *(float *)(param_1 + 0x60) = fVar2;
  *(float *)(param_1 + 100) = fVar2;
  *(float *)(param_1 + 0x68) = fVar2;
  *(int *)(param_1 + 0x20) = param_2;
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 1;
  if (DAT_80571e08 == (*(uint *)(param_1 + 8) & 0xffff)) {
    DAT_80571e08 = 0xffffffff;
  }
  iVar5 = *(int *)(param_1 + 0x24);
  piVar3 = *(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0xbc) + 0x20) + 8);
  uVar4 = (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(iVar5 + 0x148));
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar4 = *(undefined4 *)(iVar5 + 0x11c);
  *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(iVar5 + 0x113);
  *(undefined1 *)(param_1 + 0x6d) = *(undefined1 *)(iVar5 + 0x114);
  *(undefined1 *)(param_1 + 0x6e) = *(undefined1 *)(iVar5 + 0x115);
  *(undefined1 *)(param_1 + 0x6f) = *(undefined1 *)(iVar5 + 0x116);
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(iVar5 + 0x117);
  *(undefined1 *)(param_1 + 0x71) = *(undefined1 *)(iVar5 + 0x118);
  *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)(iVar5 + 0x119);
  *(undefined1 *)(param_1 + 0x73) = *(undefined1 *)(iVar5 + 0x11a);
  *(undefined1 *)(param_1 + 0x74) = *(undefined1 *)(iVar5 + 0x11b);
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar5 + 0x120);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar5 + 0x124);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar5 + 0x128);
  return 1;
}
