// ===== 80307030 FUN_80307030 =====

/* WARNING: Removing unreachable block (ram,0x80307070) */

undefined4 FUN_80307030(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  pbVar4 = (byte *)FUN_8030e93c((uint)*(byte *)(iVar3 + 8),*(int *)(iVar3 + 0xc),iVar3 + 8);
  bVar1 = *pbVar4;
  if (bVar1 == 1) {
    uVar2 = 1;
  }
  else if (bVar1 == 0) {
    uVar2 = 2;
  }
  else if (bVar1 < 3) {
    uVar2 = 3;
  }
  else {
    uVar2 = 3;
  }
  *param_2 = uVar2;
  *(byte *)(param_2 + 1) = (byte)(-(uint)pbVar4[1] >> 0x1f);
  param_2[2] = (uint)pbVar4[2];
  param_2[3] = (uint)*(uint3 *)(pbVar4 + 3);
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(pbVar4 + 6);
  param_2[5] = *(undefined4 *)(pbVar4 + 8);
  param_2[6] = *(undefined4 *)(pbVar4 + 0xc);
  param_2[7] = *(undefined4 *)(pbVar4 + 0x10);
  param_2[8] = *(undefined4 *)(pbVar4 + 0x14);
  param_2[9] = *(undefined4 *)(pbVar4 + 0x18);
  param_2[10] = *(undefined4 *)(pbVar4 + 0x1c);
  param_2[0xb] = *(undefined4 *)(pbVar4 + 0x20);
  param_2[0xc] = *(undefined4 *)(pbVar4 + 0x24);
  param_2[0xd] = *(undefined4 *)(pbVar4 + 0x28);
  param_2[0xe] = *(undefined4 *)(pbVar4 + 0x2c);
  param_2[0xf] = *(undefined4 *)(pbVar4 + 0x30);
  return 1;
}
