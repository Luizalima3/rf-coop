// ===== 801e66d0 FUN_801e66d0 =====

void FUN_801e66d0(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined4 *puVar8;
  short local_58;
  short local_56;
  int local_50;
  
  if (param_1[0x1c9] != 0) {
    puVar3 = FUN_8007d150(*param_1);
    uVar5 = countLeadingZeros(*(int *)(puVar3 + 4) + -2);
    FUN_800500a8(&local_58,param_1[0x1c9],0xffff);
    puVar8 = param_1;
    for (; (uint)(int)local_58 < *(uint *)(local_50 + 8); local_58 = local_58 + 1) {
      iVar7 = *(int *)(local_50 + 0xc) + local_58 * 0x20;
      sVar1 = *(short *)(iVar7 + 2);
      do {
        iVar2 = (int)local_56;
        if (sVar1 + -1 <= iVar2) goto LAB_801e67b4;
        local_56 = local_56 + 1;
        puVar6 = (ushort *)(*(int *)(iVar7 + 4) + iVar2 * 0xc);
        iVar2 = FUN_801e6814(param_1,(uint)*puVar6,uVar5 >> 5);
      } while (iVar2 == -1);
      *(ushort *)(puVar8 + 0xfdd) = *puVar6;
      uVar4 = FUN_8010a7dc(-0x7fb46260,iVar2);
      puVar8[0xfdc] = uVar4;
      *(short *)((int)puVar8 + 0x3f76) = (short)*(char *)((int)puVar6 + 3);
      puVar8 = puVar8 + 6;
LAB_801e67b4:
      local_56 = 0;
    }
    uVar5 = 0;
    do {
      if (param_1[0xfdc] != -1) {
        FUN_8010a864(-0x7fb46260,param_1[0xfdc]);
      }
      uVar5 = uVar5 + 1;
      param_1 = param_1 + 6;
    } while (uVar5 < 0x14);
  }
  return;
}
