// ===== 8023e21c FUN_8023e21c =====

void FUN_8023e21c(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = (uint)*(byte *)(param_1 + 0x2c) * 0x20;
  iVar4 = *(int *)(param_1 + 0x20);
  uVar1 = *(ushort *)(param_1 + 10);
  uVar3 = iVar6 * (uint)*(ushort *)(param_1 + 0xe) +
          *(int *)(param_1 + 0x30) + (*(ushort *)(param_1 + 0x16) & 0x7ffffff0) * 2;
  *param_2 = uVar3;
  if (iVar4 != 0) {
    uVar3 = uVar3 + iVar6;
  }
  *param_3 = uVar3;
  if ((uVar1 & 1) == 1) {
    uVar2 = *param_2;
    *param_2 = uVar3;
    *param_3 = uVar2;
  }
  *param_2 = *param_2 & 0x3fffffff;
  *param_3 = *param_3 & 0x3fffffff;
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar6 = (uint)*(byte *)(param_1 + 0x2c) * 0x20;
    iVar4 = *(int *)(param_1 + 0x20);
    uVar1 = *(ushort *)(param_1 + 10);
    uVar3 = iVar6 * (uint)*(ushort *)(param_1 + 0xe) +
            *(int *)(param_1 + 0x48) + (*(ushort *)(param_1 + 0x16) & 0x7ffffff0) * 2;
    *param_4 = uVar3;
    if (iVar4 != 0) {
      uVar3 = uVar3 + iVar6;
    }
    *param_5 = uVar3;
    if ((uVar1 & 1) == 1) {
      uVar2 = *param_4;
      *param_4 = uVar3;
      *param_5 = uVar2;
    }
    *param_4 = *param_4 & 0x3fffffff;
    *param_5 = *param_5 & 0x3fffffff;
  }
  if ((((*param_2 < 0x1000000) && (*param_3 < 0x1000000)) && (*param_4 < 0x1000000)) &&
     (*param_5 < 0x1000000)) {
    sVar5 = 0;
  }
  else {
    sVar5 = 1;
  }
  if (sVar5 != 0) {
    *param_2 = *param_2 >> 5;
    *param_3 = *param_3 >> 5;
    *param_4 = *param_4 >> 5;
    *param_5 = *param_5 >> 5;
  }
  DAT_804e61d6 = (short)*param_2;
  DAT_804e61d4 = sVar5 << 0xc | (ushort)(*param_2 >> 0x10) | (ushort)*(byte *)(param_1 + 0x3c) << 8;
  DAT_804e61de = (short)*param_3;
  DAT_804e61dc = (short)(*param_3 >> 0x10);
  uVar3 = DAT_805716d8 | 0x33000;
  if (*(int *)(param_1 + 0x44) != 0) {
    DAT_804e61da = (undefined2)*param_4;
    DAT_804e61d8 = (undefined2)(*param_4 >> 0x10);
    DAT_804e61e2 = (undefined2)*param_5;
    DAT_804e61e0 = (undefined2)(*param_5 >> 0x10);
    uVar3 = DAT_805716d8 | 0x3fc00;
  }
  DAT_805716d8 = uVar3;
  return;
}
