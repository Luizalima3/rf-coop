// ===== 8022f550 FUN_8022f550 =====

void FUN_8022f550(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                 int param_6,ushort param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  if ((-1 < param_6) && (param_6 < 0x20)) {
    uVar2 = param_4 & 0xfffffff8;
    *(undefined2 *)(iVar1 + 0x2c8) = 1;
    *(ushort *)(iVar1 + 0x2ca) = param_7 & 1;
    *(int *)(iVar1 + 0x2d4) = param_6;
    *(int *)(iVar1 + 0x2d0) = param_6;
    *(undefined4 *)(iVar1 + 0x2cc) = 1;
    *(undefined4 *)(iVar1 + 0x2d8) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x2f0) = 0;
    *(undefined4 *)(iVar1 + 0x2ec) = 0;
    *(undefined4 *)(iVar1 + 0x2e8) = 0;
    *(undefined4 *)(iVar1 + 0x2f8) = 0;
    *(undefined4 *)(iVar1 + 0x2f4) = 0;
    *(undefined4 *)(uVar2 - 8) = 0;
    *(undefined4 *)(uVar2 - 4) = 0;
    FUN_8022816c(iVar1,(int)uVar6,uVar2 - 8);
    *(code **)(iVar1 + 0x84) = FUN_8022f7bc;
    *(undefined4 *)(iVar1 + 0xc) = param_3;
    *(uint *)(iVar1 + 0x304) = param_4;
    *(undefined4 **)(iVar1 + 0x308) = (undefined4 *)(param_4 - param_5);
    *(undefined4 *)(param_4 - param_5) = 0xdeadbabe;
    *(undefined4 *)(iVar1 + 0x30c) = 0;
    *(undefined4 *)(iVar1 + 0x310) = 0;
    *(undefined4 *)(iVar1 + 0x314) = 0;
    FUN_8022c2b0();
    if (DAT_804dfef0 != 0) {
      puVar3 = (undefined4 *)(iVar1 + 0x90);
      puVar4 = (undefined4 *)(iVar1 + 0x1c8);
      *(uint *)(iVar1 + 0x19c) = *(uint *)(iVar1 + 0x19c) | 0x900;
      *(ushort *)(iVar1 + 0x1a2) = *(ushort *)(iVar1 + 0x1a2) | 1;
      *(uint *)(iVar1 + 0x194) = DAT_80570a58 & 0xf8 | 4;
      iVar5 = 2;
      do {
        puVar3[1] = 0xffffffff;
        *puVar3 = 0xffffffff;
        puVar4[1] = 0xffffffff;
        *puVar4 = 0xffffffff;
        puVar3[3] = 0xffffffff;
        puVar3[2] = 0xffffffff;
        puVar4[3] = 0xffffffff;
        puVar4[2] = 0xffffffff;
        puVar3[5] = 0xffffffff;
        puVar3[4] = 0xffffffff;
        puVar4[5] = 0xffffffff;
        puVar4[4] = 0xffffffff;
        puVar3[7] = 0xffffffff;
        puVar3[6] = 0xffffffff;
        puVar4[7] = 0xffffffff;
        puVar4[6] = 0xffffffff;
        puVar3[9] = 0xffffffff;
        puVar3[8] = 0xffffffff;
        puVar4[9] = 0xffffffff;
        puVar4[8] = 0xffffffff;
        puVar3[0xb] = 0xffffffff;
        puVar3[10] = 0xffffffff;
        puVar4[0xb] = 0xffffffff;
        puVar4[10] = 0xffffffff;
        puVar3[0xd] = 0xffffffff;
        puVar3[0xc] = 0xffffffff;
        puVar4[0xd] = 0xffffffff;
        puVar4[0xc] = 0xffffffff;
        puVar3[0xf] = 0xffffffff;
        puVar3[0xe] = 0xffffffff;
        puVar4[0xf] = 0xffffffff;
        puVar4[0xe] = 0xffffffff;
        puVar3[0x11] = 0xffffffff;
        puVar3[0x10] = 0xffffffff;
        puVar4[0x11] = 0xffffffff;
        puVar4[0x10] = 0xffffffff;
        puVar3[0x13] = 0xffffffff;
        puVar3[0x12] = 0xffffffff;
        puVar4[0x13] = 0xffffffff;
        puVar4[0x12] = 0xffffffff;
        puVar3[0x15] = 0xffffffff;
        puVar3[0x14] = 0xffffffff;
        puVar4[0x15] = 0xffffffff;
        puVar4[0x14] = 0xffffffff;
        puVar3[0x17] = 0xffffffff;
        puVar3[0x16] = 0xffffffff;
        puVar4[0x17] = 0xffffffff;
        puVar4[0x16] = 0xffffffff;
        puVar3[0x19] = 0xffffffff;
        puVar3[0x18] = 0xffffffff;
        puVar4[0x19] = 0xffffffff;
        puVar4[0x18] = 0xffffffff;
        puVar3[0x1b] = 0xffffffff;
        puVar3[0x1a] = 0xffffffff;
        puVar4[0x1b] = 0xffffffff;
        puVar4[0x1a] = 0xffffffff;
        puVar3[0x1d] = 0xffffffff;
        puVar3[0x1c] = 0xffffffff;
        puVar4[0x1d] = 0xffffffff;
        puVar4[0x1c] = 0xffffffff;
        puVar3[0x1f] = 0xffffffff;
        puVar3[0x1e] = 0xffffffff;
        puVar3 = puVar3 + 0x20;
        puVar4[0x1f] = 0xffffffff;
        puVar4[0x1e] = 0xffffffff;
        puVar4 = puVar4 + 0x20;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (DAT_800000e0 == 0) {
      DAT_800000dc = iVar1;
    }
    else {
      *(int *)(DAT_800000e0 + 0x2fc) = iVar1;
    }
    *(int *)(iVar1 + 0x300) = DAT_800000e0;
    *(undefined4 *)(iVar1 + 0x2fc) = 0;
    DAT_800000e0 = iVar1;
    FUN_8022c2d8();
  }
  FUN_80255a54();
  return;
}
