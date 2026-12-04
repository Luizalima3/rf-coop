// ===== 80213710 FUN_80213710 =====

void FUN_80213710(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)&DAT_8049b850;
  DAT_8049b740 = 0x53;
  DAT_8049b741 = 0x4b;
  DAT_8049b742 = 0x47;
  DAT_8049b743 = 0x31;
  DAT_8049b744 = *(undefined4 *)(param_1 + 0x58);
  DAT_8049b748 = (uint)*param_1;
  DAT_8049b74c = *(undefined4 *)(param_1 + 4);
  DAT_8049b750 = *(undefined4 *)(param_1 + 8);
  DAT_8049b754 = *(undefined4 *)(param_1 + 0x2c);
  DAT_8049b758 = *(undefined4 *)(param_1 + 0x30);
  DAT_8049b75c = (param_1[0x28] & 0x80) << 0x18 | DAT_8049b75c & 0x7fffffff;
  DAT_8049b760 = *(undefined4 *)(param_1 + 0x4c);
  DAT_8049b764 = *(undefined4 *)(param_1 + 0x50);
  DAT_8049b768 = *(undefined4 *)(param_1 + 0x54);
  DAT_8049b76c = *(undefined4 *)(param_1 + 0x34);
  DAT_8049b770 = *(undefined4 *)(param_1 + 0x38);
  DAT_8049b774 = *(undefined4 *)(param_1 + 0x3c);
  DAT_8049b778 = *(undefined4 *)(param_1 + 0x40);
  DAT_8049b77c = *(undefined4 *)(param_1 + 0x44);
  DAT_8049b780 = *(undefined4 *)(param_1 + 0x48);
  DAT_8049b784 = *(undefined4 *)(param_1 + 0x18);
  DAT_8049b788 = *(undefined4 *)(param_1 + 0x1c);
  DAT_8049b78c = *(undefined4 *)(param_1 + 0x20);
  DAT_8049b790 = *(undefined4 *)(param_1 + 0x24);
  pbVar1 = param_1;
  for (iVar2 = 1; iVar2 < **(int **)(param_1 + 0x4ec); iVar2 = iVar2 + 1) {
    FUN_80219498(*(byte **)(pbVar1 + 100),puVar3);
    puVar3 = puVar3 + 0x19;
    pbVar1 = pbVar1 + 4;
  }
  return;
}
