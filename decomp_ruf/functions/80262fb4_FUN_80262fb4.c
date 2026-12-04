// ===== 80262fb4 FUN_80262fb4 =====

void FUN_80262fb4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a04();
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  pbVar7 = (byte *)uVar10;
  iVar1 = iVar4 * 0x40;
  FUN_8022c2b0();
  if (((*(uint *)(&DAT_80500a3c + iVar1) & 3) == 0) && ((*(uint *)(&DAT_80500a3c + iVar1) & 4) != 0)
     ) {
    *(int *)(&DAT_80500a34 + iVar1) = param_5;
    if (param_5 != 0) {
      *(uint *)(&DAT_cd006800 + iVar4 * 0x14) = *(uint *)(&DAT_cd006800 + iVar4 * 0x14) & 0x7f5 | 8;
      FUN_8022c6c0(0x200000 >> iVar4 * 3);
    }
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 2;
    if (param_4 != 0) {
      uVar3 = 0;
      iVar8 = 0;
      if (0 < (int)param_3) {
        if (8 < (int)param_3) {
          bVar2 = false;
          if ((-1 < (int)param_3) && ((int)param_3 < 0x7fffffff)) {
            bVar2 = true;
          }
          if ((bVar2) && (uVar9 = param_3 - 1 >> 3, pbVar5 = pbVar7, 0 < (int)(param_3 - 8))) {
            do {
              uVar3 = uVar3 | (uint)*pbVar5 << (3 - iVar8) * 8 |
                      (uint)pbVar5[1] << (3 - (iVar8 + 1)) * 8 |
                      (uint)pbVar5[2] << (3 - (iVar8 + 2)) * 8 | (uint)pbVar5[3] << iVar8 * -8 |
                      (uint)pbVar5[4] << (3 - (iVar8 + 4)) * 8 |
                      (uint)pbVar5[5] << (3 - (iVar8 + 5)) * 8 |
                      (uint)pbVar5[6] << (3 - (iVar8 + 6)) * 8 |
                      (uint)pbVar5[7] << (3 - (iVar8 + 7)) * 8;
              pbVar5 = pbVar5 + 8;
              iVar8 = iVar8 + 8;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
        }
        pbVar5 = pbVar7 + iVar8;
        iVar6 = param_3 - iVar8;
        if (iVar8 < (int)param_3) {
          do {
            uVar3 = uVar3 | (uint)*pbVar5 << (3 - iVar8) * 8;
            pbVar5 = pbVar5 + 1;
            iVar8 = iVar8 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      *(uint *)(iVar4 * 0x14 + -0x32ff97f0) = uVar3;
    }
    *(byte **)(&DAT_80500a44 + iVar1) = pbVar7;
    *(uint *)(&DAT_80500a40 + iVar1) = param_3 & (int)(param_4 - 1U | 1U - param_4) >> 0x1f;
    *(uint *)(&DAT_cd00680c + iVar4 * 0x14) = param_4 << 2 | 1U | (param_3 - 1) * 0x10;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}
