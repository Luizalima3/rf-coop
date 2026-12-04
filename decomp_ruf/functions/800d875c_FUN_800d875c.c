// ===== 800d875c FUN_800d875c =====

void FUN_800d875c(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int aiStack_e8 [2];
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float afStack_80 [12];
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  puVar1 = FUN_80311554();
  FUN_80233740(&local_b0);
  FUN_80233740(afStack_80);
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 1;
  local_40 = 0;
  local_3c = FLOAT_805739e0;
  local_38 = FLOAT_805739d0;
  local_34 = FLOAT_805739e0;
  local_30 = FLOAT_805739d0;
  local_28 = FLOAT_805739e0;
  local_24 = FLOAT_805739e0;
  local_20 = FLOAT_805739e0;
  local_1c = FLOAT_805739e0;
  local_16 = 0xff;
  local_17 = 0xff;
  local_18 = 0xff;
  local_15 = 0xff;
  local_12 = 0;
  local_13 = 0;
  local_14 = 0;
  local_11 = 0xff;
  FUN_800d8bb8(&local_e0);
  piVar5 = (int *)&DAT_804b1df8;
  iVar4 = 0;
  local_b0 = local_e0;
  local_ac = local_dc;
  local_a8 = local_d8;
  local_a4 = local_d4;
  local_a0 = local_d0;
  local_9c = local_cc;
  local_98 = local_c8;
  local_94 = local_c4;
  local_90 = local_c0;
  local_8c = local_bc;
  local_88 = local_b8;
  local_84 = local_b4;
  do {
    uVar2 = FUN_80320fe4(piVar5);
    if (uVar2 != 0) {
      uVar2 = piVar5[0xd];
      FUN_80320f94(aiStack_e8,piVar5);
      iVar3 = FUN_80321010(aiStack_e8);
      if ((int)(-uVar2 | uVar2) < 0) {
        *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 2;
      }
      else {
        *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xfffffffd;
      }
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 0x15;
  } while (iVar4 < 0x140);
  FUN_800d8cc8();
  iVar4 = 0;
  do {
    FUN_80311af0((int)puVar1,&local_b0,iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  FUN_800d89f4();
  FUN_800d8a8c();
  FUN_8025326c(0);
  FUN_8025326c(1);
  FUN_8025326c(2);
  FUN_8025326c(3);
  return;
}
