// ===== 801b0ef0 FUN_801b0ef0 =====

void FUN_801b0ef0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_68 [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar5 = FUN_802559f0();
  puVar3 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  local_68[0] = DAT_8033b3f0;
  local_68[1] = DAT_8033b3f4;
  local_68[2] = DAT_8033b3f8;
  local_68[3] = DAT_8033b3fc;
  local_58 = DAT_8033b400;
  local_54 = DAT_8033b404;
  local_50 = DAT_8033b408;
  local_4c = DAT_8033b40c;
  local_48 = DAT_8033b410;
  local_44 = DAT_8033b414;
  local_40 = DAT_8033b418;
  local_3c = DAT_8033b41c;
  uVar1 = local_68[iVar4 * 3 + 1];
  uVar2 = local_68[iVar4 * 3 + 2];
  *puVar3 = local_68[iVar4 * 3];
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  FUN_80255a3c();
  return;
}
