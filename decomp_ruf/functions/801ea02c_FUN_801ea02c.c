// ===== 801ea02c FUN_801ea02c =====

/* WARNING: Removing unreachable block (ram,0x801ea074) */

undefined4 FUN_801ea02c(int param_1)

{
  byte bVar1;
  float fVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  longlong local_20;
  
  dVar3 = DOUBLE_80576400;
  fVar2 = FLOAT_805763f0;
  bVar1 = *(byte *)(param_1 + 0x15a5);
  local_30 = 0x43300000;
  local_28 = 0x43300000;
  if (bVar1 == 2) {
    FUN_801ea918(param_1);
    uVar4 = FUN_801ea4ac(5);
    uVar4 = FUN_801ea440(0,uVar4);
    if (uVar4 != 0) {
      *(undefined1 *)(param_1 + 0x15a5) = 3;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 != 0) {
      uStack_2c = (uint)*(byte *)(param_1 + 0x15a6);
      uVar4 = (uint)((float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80576400) +
                    FLOAT_805763f0);
      local_20 = (longlong)(int)uVar4;
      uVar5 = uVar4 & 0xff;
      *(char *)(param_1 + 0x15a6) = (char)uVar4;
      if ((0xfe < uVar5) ||
         (uStack_24 = uVar5, (float)((double)CONCAT44(0x43300000,uVar5) - dVar3) < fVar2)) {
        *(undefined1 *)(param_1 + 0x15a6) = 0xff;
        *(undefined1 *)(param_1 + 0x15a5) = 2;
      }
      FUN_801e9ee4(&local_38,(undefined1 *)(param_1 + 0x250));
      uStack_2c = (uint)*(byte *)(param_1 + 0x15a6);
      iVar6 = (int)((float)((double)CONCAT44(local_30,uStack_2c) - DOUBLE_80576400) / FLOAT_805763f4
                   );
      local_20 = (longlong)iVar6;
      local_35 = (undefined1)iVar6;
      FUN_801e9e50(param_1 + 0x254,&local_38,&local_38,&local_38,&local_38);
      local_36 = 0xff;
      local_37 = 0xff;
      local_38 = 0xff;
      local_35 = *(undefined1 *)(param_1 + 0x15a6);
      FUN_801e9e50(param_1,&local_38,&local_38,&local_38,&local_38);
      iVar7 = param_1 + 0x41c;
      iVar8 = param_1 + 0x544;
      iVar6 = 0;
      do {
        FUN_801e9e50(iVar7,&local_38,&local_38,&local_38,&local_38);
        FUN_801e9e50(iVar8,&local_38,&local_38,&local_38,&local_38);
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 0x378;
        iVar7 = iVar7 + 0x378;
      } while (iVar6 < 4);
      FUN_801e9e50(param_1 + 900,&local_38,&local_38,&local_38,&local_38);
      FUN_801e9e50(param_1 + 0x2f0,&local_38,&local_38,&local_38,&local_38);
      FUN_801e9f08(param_1 + 0x1200,*(undefined1 *)(param_1 + 0x15a6));
      FUN_801e9f08(param_1 + 0x1bc,*(undefined1 *)(param_1 + 0x15a6));
      FUN_801e9f08(param_1 + 0x94,*(undefined1 *)(param_1 + 0x15a6));
      uStack_24 = (uint)*(byte *)(param_1 + 0x15a6);
      iVar6 = (int)((float)((double)CONCAT44(local_28,uStack_24) - DOUBLE_80576400) * FLOAT_80576360
                   );
      local_20 = (longlong)iVar6;
      FUN_801e9f08(param_1 + 0x128,(char)iVar6);
    }
  }
  else if (bVar1 < 4) {
    uStack_2c = (uint)*(byte *)(param_1 + 0x15a6);
    uVar4 = (uint)((float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80576400) -
                  FLOAT_805763f0);
    local_20 = (longlong)(int)uVar4;
    uStack_24 = uVar4 & 0xff;
    *(char *)(param_1 + 0x15a6) = (char)uVar4;
    if ((uStack_24 == 0) ||
       (FLOAT_805763f8 < (float)((double)CONCAT44(0x43300000,uStack_24) - dVar3))) {
      *(undefined1 *)(param_1 + 0x15a5) = 0;
      return 0;
    }
    FUN_801e9ee4(&local_38,(undefined1 *)(param_1 + 0x250));
    uStack_2c = (uint)*(byte *)(param_1 + 0x15a6);
    iVar6 = (int)((float)((double)CONCAT44(local_30,uStack_2c) - DOUBLE_80576400) / FLOAT_805763f4);
    local_20 = (longlong)iVar6;
    local_35 = (undefined1)iVar6;
    FUN_801e9e50(param_1 + 0x254,&local_38,&local_38,&local_38,&local_38);
    local_36 = 0xff;
    local_37 = 0xff;
    local_38 = 0xff;
    local_35 = *(undefined1 *)(param_1 + 0x15a6);
    FUN_801e9e50(param_1,&local_38,&local_38,&local_38,&local_38);
    iVar8 = param_1 + 0x41c;
    iVar7 = param_1 + 0x544;
    iVar6 = 0;
    do {
      FUN_801e9e50(iVar8,&local_38,&local_38,&local_38,&local_38);
      FUN_801e9e50(iVar7,&local_38,&local_38,&local_38,&local_38);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x378;
      iVar8 = iVar8 + 0x378;
    } while (iVar6 < 4);
    FUN_801e9e50(param_1 + 900,&local_38,&local_38,&local_38,&local_38);
    FUN_801e9e50(param_1 + 0x2f0,&local_38,&local_38,&local_38,&local_38);
    FUN_801e9f08(param_1 + 0x1200,*(undefined1 *)(param_1 + 0x15a6));
    FUN_801e9f08(param_1 + 0x1bc,*(undefined1 *)(param_1 + 0x15a6));
    FUN_801e9f08(param_1 + 0x94,*(undefined1 *)(param_1 + 0x15a6));
    uStack_24 = (uint)*(byte *)(param_1 + 0x15a6);
    iVar6 = (int)((float)((double)CONCAT44(local_28,uStack_24) - DOUBLE_80576400) * FLOAT_80576360);
    local_20 = (longlong)iVar6;
    FUN_801e9f08(param_1 + 0x128,(char)iVar6);
  }
  return 1;
}
