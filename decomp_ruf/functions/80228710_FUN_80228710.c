// ===== 80228710 FUN_80228710 =====

undefined4 FUN_80228710(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_8022c2b0();
  iVar1 = (param_1 & 0xffff) * 4;
  uVar4 = *(undefined4 *)(&DAT_804dfeb0 + iVar1);
  *(int *)(&DAT_804dfeb0 + iVar1) = param_2;
  if (param_1 == 0x10) {
    FUN_80225068();
    FUN_80225070();
    FUN_802250ec();
    if (param_2 == 0) {
      for (iVar1 = DAT_800000dc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2fc)) {
        *(uint *)(iVar1 + 0x19c) = *(uint *)(iVar1 + 0x19c) & 0xfffff6ff;
        *(uint *)(iVar1 + 0x194) = *(uint *)(iVar1 + 0x194) & 0x6005f807;
      }
    }
    else {
      for (iVar1 = DAT_800000dc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2fc)) {
        *(uint *)(iVar1 + 0x19c) = *(uint *)(iVar1 + 0x19c) | 0x900;
        if ((*(ushort *)(iVar1 + 0x1a2) & 1) == 0) {
          puVar3 = (undefined4 *)(iVar1 + 0x90);
          *(ushort *)(iVar1 + 0x1a2) = *(ushort *)(iVar1 + 0x1a2) | 1;
          puVar2 = (undefined4 *)(iVar1 + 0x1c8);
          iVar5 = 2;
          do {
            puVar3[1] = 0xffffffff;
            *puVar3 = 0xffffffff;
            puVar2[1] = 0xffffffff;
            *puVar2 = 0xffffffff;
            puVar3[3] = 0xffffffff;
            puVar3[2] = 0xffffffff;
            puVar2[3] = 0xffffffff;
            puVar2[2] = 0xffffffff;
            puVar3[5] = 0xffffffff;
            puVar3[4] = 0xffffffff;
            puVar2[5] = 0xffffffff;
            puVar2[4] = 0xffffffff;
            puVar3[7] = 0xffffffff;
            puVar3[6] = 0xffffffff;
            puVar2[7] = 0xffffffff;
            puVar2[6] = 0xffffffff;
            puVar3[9] = 0xffffffff;
            puVar3[8] = 0xffffffff;
            puVar2[9] = 0xffffffff;
            puVar2[8] = 0xffffffff;
            puVar3[0xb] = 0xffffffff;
            puVar3[10] = 0xffffffff;
            puVar2[0xb] = 0xffffffff;
            puVar2[10] = 0xffffffff;
            puVar3[0xd] = 0xffffffff;
            puVar3[0xc] = 0xffffffff;
            puVar2[0xd] = 0xffffffff;
            puVar2[0xc] = 0xffffffff;
            puVar3[0xf] = 0xffffffff;
            puVar3[0xe] = 0xffffffff;
            puVar2[0xf] = 0xffffffff;
            puVar2[0xe] = 0xffffffff;
            puVar3[0x11] = 0xffffffff;
            puVar3[0x10] = 0xffffffff;
            puVar2[0x11] = 0xffffffff;
            puVar2[0x10] = 0xffffffff;
            puVar3[0x13] = 0xffffffff;
            puVar3[0x12] = 0xffffffff;
            puVar2[0x13] = 0xffffffff;
            puVar2[0x12] = 0xffffffff;
            puVar3[0x15] = 0xffffffff;
            puVar3[0x14] = 0xffffffff;
            puVar2[0x15] = 0xffffffff;
            puVar2[0x14] = 0xffffffff;
            puVar3[0x17] = 0xffffffff;
            puVar3[0x16] = 0xffffffff;
            puVar2[0x17] = 0xffffffff;
            puVar2[0x16] = 0xffffffff;
            puVar3[0x19] = 0xffffffff;
            puVar3[0x18] = 0xffffffff;
            puVar2[0x19] = 0xffffffff;
            puVar2[0x18] = 0xffffffff;
            puVar3[0x1b] = 0xffffffff;
            puVar3[0x1a] = 0xffffffff;
            puVar2[0x1b] = 0xffffffff;
            puVar2[0x1a] = 0xffffffff;
            puVar3[0x1d] = 0xffffffff;
            puVar3[0x1c] = 0xffffffff;
            puVar2[0x1d] = 0xffffffff;
            puVar2[0x1c] = 0xffffffff;
            puVar3[0x1f] = 0xffffffff;
            puVar3[0x1e] = 0xffffffff;
            puVar3 = puVar3 + 0x20;
            puVar2[0x1f] = 0xffffffff;
            puVar2[0x1e] = 0xffffffff;
            puVar2 = puVar2 + 0x20;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          *(undefined4 *)(iVar1 + 0x194) = 4;
        }
        *(uint *)(iVar1 + 0x194) = *(uint *)(iVar1 + 0x194) & 0x6005f8ff | DAT_80570a58 & 0xf8;
      }
    }
    FUN_8022510c();
    FUN_80225070();
  }
  FUN_8022c2d8();
  return uVar4;
}
