// ===== 801b0e38 FUN_801b0e38 =====

void FUN_801b0e38(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar5 = FUN_80255a04();
  puVar3 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  local_40 = DAT_8033b3d8;
  local_58[0] = DAT_8033b3c0;
  local_58[1] = DAT_8033b3c4;
  local_58[2] = DAT_8033b3c8;
  local_58[3] = DAT_8033b3cc;
  local_48 = DAT_8033b3d0;
  local_44 = DAT_8033b3d4;
  local_3c = DAT_8033b3dc;
  local_38 = DAT_8033b3e0;
  local_34 = DAT_8033b3e4;
  local_30 = DAT_8033b3e8;
  local_2c = DAT_8033b3ec;
  uVar1 = local_58[iVar4 * 3 + 1];
  uVar2 = local_58[iVar4 * 3 + 2];
  *puVar3 = local_58[iVar4 * 3];
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  FUN_80255a50();
  return;
}
