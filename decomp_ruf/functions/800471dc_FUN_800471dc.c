// ===== 800471dc FUN_800471dc =====

undefined4 FUN_800471dc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 local_20;
  undefined2 local_1e;
  ushort local_1c;
  undefined2 local_1a;
  int local_18;
  ushort local_14;
  undefined2 local_12;
  undefined4 local_10;
  int iStack_c;
  
  local_10 = 0x43300000;
  iStack_c = DAT_803c1dd0 * 0x28;
  iVar1 = FUN_802558e4((double)(FLOAT_80572148 +
                               (float)((double)CONCAT44(0x43300000,iStack_c) - DOUBLE_80572150) /
                               FLOAT_8057214c));
  uVar4 = (iVar1 + 0x1f) * 2 & 0xffffffc0;
  DAT_80571054 = (int *)FUN_80243534(0x1f,0,0);
  if (DAT_80571054 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    if (DAT_803c1dcc == 2) {
      FUN_80249974((int)DAT_80571054,0,0,0xfffffc78,0xfffffc78,0xfffffc78,0,0x7f,0);
    }
    else {
      FUN_80249974((int)DAT_80571054,0,0,0xfffffc78,0xfffffc78,0xfffffc78,0x40,0x7f,0);
    }
    local_1e = 10;
    puVar3 = DAT_8057105c + -0x40000000;
    local_20 = 1;
    local_1c = (ushort)((uint)puVar3 >> 0x11);
    local_18 = ((int)puVar3 + uVar4 >> 1) - 1;
    local_1a = (undefined2)((uint)puVar3 >> 1);
    local_14 = local_1c;
    local_12 = local_1a;
    FUN_80246338((int)DAT_80571054,(undefined4 *)&local_20);
    if (DAT_803c1dd0 == 32000) {
      FUN_80246208((int)DAT_80571054,0);
    }
    else {
      FUN_80246208((int)DAT_80571054,3);
      local_10 = 0x43300000;
      iStack_c = DAT_803c1dd0;
      FUN_80246484((double)(float)(((double)CONCAT44(0x43300000,DAT_803c1dd0) - DOUBLE_80572150) /
                                  DOUBLE_80572160),(int)DAT_80571054);
    }
    if (DAT_803c1dcc == 2) {
      DAT_80571058 = FUN_80243534(0x1f,0,0);
      if (DAT_80571058 == 0) {
        FUN_8024b034((int)DAT_80571054);
        FUN_802434b8(DAT_80571054);
        DAT_80571054 = (int *)0x0;
        return 0;
      }
      FUN_80249974(DAT_80571058,0,0,0xfffffc78,0xfffffc78,0xfffffc78,0x7f,0x7f,0);
      local_1e = 10;
      puVar3 = DAT_80571060 + -0x40000000;
      local_20 = 1;
      local_1c = (ushort)((uint)puVar3 >> 0x11);
      local_18 = ((int)puVar3 + uVar4 >> 1) - 1;
      local_1a = (undefined2)((uint)puVar3 >> 1);
      local_14 = local_1c;
      local_12 = local_1a;
      FUN_80246338(DAT_80571058,(undefined4 *)&local_20);
      if (DAT_803c1dd0 == 32000) {
        FUN_80246208(DAT_80571058,0);
      }
      else {
        FUN_80246208(DAT_80571058,3);
        local_10 = 0x43300000;
        iStack_c = DAT_803c1dd0;
        FUN_80246484((double)(float)(((double)CONCAT44(0x43300000,DAT_803c1dd0) - DOUBLE_80572150) /
                                    DOUBLE_80572160),DAT_80571058);
      }
    }
    DAT_803c2738 = 0;
    DAT_803c273c = 0;
    DAT_803c274c = 0;
    DAT_803c2748 = 0;
    DAT_803c2754 = 0;
    DAT_803c2750 = 0;
    if (DAT_803c1dcc == 2) {
      FUN_80047c7c(DAT_8057105c,DAT_80571060,(undefined *)(uVar4 >> 1));
      FUN_80227738((uint)DAT_8057105c,uVar4);
      FUN_80227738((uint)DAT_80571060,uVar4);
    }
    else {
      FUN_80047c7c(DAT_8057105c,(undefined2 *)0x0,(undefined *)(uVar4 >> 1));
      FUN_80227738((uint)DAT_8057105c,uVar4);
    }
    uVar2 = 1;
    DAT_803c2740 = (uint)(DAT_8057105c + -0x40000000) >> 1;
  }
  return uVar2;
}
