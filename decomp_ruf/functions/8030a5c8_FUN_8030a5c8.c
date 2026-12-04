// ===== 8030a5c8 FUN_8030a5c8 =====

/* WARNING: Removing unreachable block (ram,0x8030a624) */
/* WARNING: Removing unreachable block (ram,0x8030a690) */

void FUN_8030a5c8(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  FUN_802f5e7c(param_1);
  fVar2 = FLOAT_805777ac;
  fVar1 = FLOAT_805777a8;
  iVar3 = 4;
  do {
    *(float *)(param_1 + 0xe3c) = fVar1;
    *(float *)(param_1 + 0xe40) = fVar1;
    *(undefined4 *)(param_1 + 0xe44) = 0;
    *(undefined4 *)(param_1 + 0xe48) = 0;
    *(undefined4 *)(param_1 + 0xe3c) = *(undefined4 *)(param_1 + 0xe40);
    *(float *)(param_1 + 0xe40) = fVar2;
    *(undefined4 *)(param_1 + 0xe44) = 1;
    *(undefined4 *)(param_1 + 0xe48) = 0;
    *(float *)(param_1 + 0xe4c) = fVar1;
    *(float *)(param_1 + 0xe50) = fVar1;
    *(undefined4 *)(param_1 + 0xe54) = 0;
    *(undefined4 *)(param_1 + 0xe58) = 0;
    *(undefined4 *)(param_1 + 0xe4c) = *(undefined4 *)(param_1 + 0xe50);
    *(float *)(param_1 + 0xe50) = fVar2;
    *(undefined4 *)(param_1 + 0xe54) = 1;
    *(undefined4 *)(param_1 + 0xe58) = 0;
    param_1 = param_1 + 0x20;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
