// ===== 8006c13c FUN_8006c13c =====

void FUN_8006c13c(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort local_38;
  byte local_36;
  byte local_35;
  
  uVar7 = DAT_8049908a;
  iVar5 = 0;
  iVar6 = 0;
  do {
    uVar4 = (uint)*(ushort *)((int)&DAT_80499166 + iVar6);
    if (uVar4 != 0x2e8) {
      bVar1 = false;
      if ((0x286 < uVar4) && (uVar4 < 0x2e8)) {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_800691a4((int)param_1,uVar4,iVar5,(uint)(byte)(&DAT_80499169)[iVar6],
                     (uint)(byte)(&DAT_80499168)[iVar6]);
      }
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 4;
  } while (iVar5 < 4);
  iVar5 = 0;
  iVar6 = 0;
  do {
    uVar4 = (uint)*(ushort *)((int)&DAT_8049915e + iVar6);
    if (uVar4 != 0x2e8) {
      bVar3 = true;
      bVar2 = true;
      bVar1 = false;
      if ((0x1f7 < uVar4) && (uVar4 < 0x287)) {
        bVar1 = true;
      }
      if ((!bVar1) && (0x24 < uVar4)) {
        bVar2 = false;
      }
      if (!bVar2) {
        bVar1 = false;
        if ((0x160 < uVar4) && (uVar4 < 0x169)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar3 = false;
        }
      }
      if (bVar3) {
        if (iVar5 == 0) {
          FUN_8006c6c0(param_1,uVar4,(uint)(byte)(&DAT_80499161)[iVar6],
                       (uint)(byte)(&DAT_80499160)[iVar6],1);
        }
        else if (iVar5 == 1) {
          FUN_8006c79c(param_1,uVar4,(uint)(byte)(&DAT_80499161)[iVar6],
                       (uint)(byte)(&DAT_80499160)[iVar6],1);
        }
      }
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 4;
  } while (iVar5 < 2);
  if (DAT_80499214 != 0x2e8) {
    FUN_8008178c();
  }
  local_38 = 0x2e8;
  local_36 = 1;
  local_35 = 1;
  FUN_80082a40(&local_38);
  if (local_38 != 0x2e8) {
    FUN_800c494c(param_1,(uint)local_38,(uint)local_35,(uint)local_36);
  }
  FUN_80082a24();
  if (0xfffe < uVar7) {
    uVar7 = 0xffff;
  }
  DAT_8049908a = uVar7;
  return;
}
