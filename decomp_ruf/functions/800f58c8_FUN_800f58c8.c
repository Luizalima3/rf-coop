// ===== 800f58c8 FUN_800f58c8 =====

int FUN_800f58c8(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_d8;
  undefined1 local_d4;
  undefined1 local_d3;
  undefined1 local_d2;
  char local_d1;
  char local_d0;
  char local_cf;
  char local_ce;
  char local_cd;
  char local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 local_8c [64];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  short local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (DAT_8046d87c < 0x6e) {
    local_d8 = *param_1;
    local_d4 = *(undefined1 *)(param_1 + 1);
    local_d3 = *(undefined1 *)((int)param_1 + 5);
    local_d2 = *(undefined1 *)((int)param_1 + 6);
    FUN_80004338((uint)&local_d1,(int)param_1 + 7,6);
    puVar5 = &local_d8;
    local_c8 = *(undefined4 *)param_1[4];
    iVar1 = 0;
    local_c4 = *(undefined4 *)(param_1[4] + 4);
    local_c0 = *(undefined4 *)(param_1[4] + 8);
    local_bc = *(undefined4 *)(param_1[4] + 0xc);
    local_b8 = *(undefined4 *)(param_1[4] + 0x10);
    local_b4 = *(undefined4 *)(param_1[4] + 0x14);
    local_b0 = *(undefined4 *)(param_1[4] + 0x18);
    local_ac = *(undefined4 *)(param_1[4] + 0x1c);
    local_a8 = *(undefined4 *)(param_1[4] + 0x20);
    local_a4 = *(undefined4 *)(param_1[4] + 0x24);
    local_a0 = *(undefined4 *)(param_1[4] + 0x28);
    local_9c = *(undefined4 *)(param_1[4] + 0x2c);
    local_98 = *(undefined4 *)(param_1[4] + 0x30);
    local_94 = *(undefined4 *)(param_1[4] + 0x34);
    local_90 = *(undefined4 *)(param_1[4] + 0x38);
    iVar6 = 2;
    do {
      puVar2 = *(undefined1 **)(param_1[5] + iVar1);
      *(undefined1 *)(puVar5 + 0x13) = *puVar2;
      *(undefined1 *)((int)puVar5 + 0x4d) = puVar2[1];
      *(undefined1 *)((int)puVar5 + 0x4e) = puVar2[2];
      *(undefined1 *)((int)puVar5 + 0x4f) = puVar2[3];
      *(undefined1 *)(puVar5 + 0x14) = puVar2[4];
      *(undefined1 *)((int)puVar5 + 0x51) = puVar2[5];
      *(undefined1 *)((int)puVar5 + 0x52) = puVar2[6];
      *(undefined1 *)((int)puVar5 + 0x53) = puVar2[7];
      *(undefined1 *)(puVar5 + 0x15) = puVar2[8];
      *(undefined1 *)((int)puVar5 + 0x55) = puVar2[9];
      *(undefined1 *)((int)puVar5 + 0x56) = puVar2[10];
      *(undefined1 *)((int)puVar5 + 0x57) = puVar2[0xb];
      *(undefined1 *)(puVar5 + 0x16) = puVar2[0xc];
      *(undefined1 *)((int)puVar5 + 0x59) = puVar2[0xd];
      *(undefined1 *)((int)puVar5 + 0x5a) = puVar2[0xe];
      *(undefined1 *)((int)puVar5 + 0x5b) = puVar2[0xf];
      puVar2 = *(undefined1 **)(param_1[5] + iVar1 + 4);
      iVar1 = iVar1 + 8;
      *(undefined1 *)(puVar5 + 0x17) = *puVar2;
      *(undefined1 *)((int)puVar5 + 0x5d) = puVar2[1];
      *(undefined1 *)((int)puVar5 + 0x5e) = puVar2[2];
      *(undefined1 *)((int)puVar5 + 0x5f) = puVar2[3];
      *(undefined1 *)(puVar5 + 0x18) = puVar2[4];
      *(undefined1 *)((int)puVar5 + 0x61) = puVar2[5];
      *(undefined1 *)((int)puVar5 + 0x62) = puVar2[6];
      *(undefined1 *)((int)puVar5 + 99) = puVar2[7];
      *(undefined1 *)(puVar5 + 0x19) = puVar2[8];
      *(undefined1 *)((int)puVar5 + 0x65) = puVar2[9];
      *(undefined1 *)((int)puVar5 + 0x66) = puVar2[10];
      *(undefined1 *)((int)puVar5 + 0x67) = puVar2[0xb];
      *(undefined1 *)(puVar5 + 0x1a) = puVar2[0xc];
      *(undefined1 *)((int)puVar5 + 0x69) = puVar2[0xd];
      *(undefined1 *)((int)puVar5 + 0x6a) = puVar2[0xe];
      *(undefined1 *)((int)puVar5 + 0x6b) = puVar2[0xf];
      puVar5 = puVar5 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    local_4c = *(undefined4 *)param_1[6];
    local_48 = *(undefined4 *)(param_1[6] + 4);
    local_44 = *(undefined4 *)(param_1[6] + 8);
    local_40 = *(undefined4 *)(param_1[6] + 0xc);
    local_3c = *(undefined4 *)(param_1[6] + 0x10);
    local_38 = *(undefined4 *)(param_1[6] + 0x14);
    local_34 = *(undefined4 *)(param_1[6] + 0x18);
    local_30 = *(undefined4 *)(param_1[6] + 0x1c);
    local_2c = *(undefined4 *)(param_1[6] + 0x20);
    local_28 = *(undefined4 *)(param_1[6] + 0x24);
    local_24 = *(undefined4 *)(param_1[6] + 0x28);
    local_20 = *(undefined4 *)(param_1[6] + 0x2c);
    local_1c = *(undefined2 *)(param_1 + 7);
    local_1a = *(short *)((int)param_1 + 0x1e) * 0x1e;
    local_18 = *(undefined2 *)(param_1 + 8);
    local_16 = *(undefined2 *)((int)param_1 + 0x22);
    local_14 = param_1[9];
    local_10 = param_1[10];
    local_c = param_1[0xb];
    piVar3 = (int *)FUN_8006bb94();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        iVar1 = FUN_80040cd8(*piVar3,0x118,piVar3[3],piVar3 + 6);
      }
      else {
        iVar1 = FUN_80094e80((int)(piVar3 + 9),0x20,0x118);
      }
    }
    else {
      iVar1 = FUN_80040db8(*piVar3,0x118,piVar3[3],piVar3 + 6);
    }
    if (iVar1 != 0) {
      FUN_80094f08(iVar1);
    }
    FUN_80095014();
    *(uint *)(iVar1 + 0xd4) = *(uint *)(iVar1 + 0xd4) & 0x7fffffff;
    uVar4 = FUN_8007b03c(&DAT_8046d874,iVar1);
    *(undefined4 *)(iVar1 + 0x108) = uVar4;
    if (local_d1 != -1) {
      *(undefined1 *)(param_2 + local_d1 + 4) = 1;
    }
    if (local_d0 != -1) {
      *(undefined1 *)(param_2 + local_d0 + 4) = 1;
    }
    if (local_cf != -1) {
      *(undefined1 *)(param_2 + local_cf + 4) = 1;
    }
    if (local_ce != -1) {
      *(undefined1 *)(param_2 + local_ce + 4) = 1;
    }
    if (local_cd != -1) {
      *(undefined1 *)(param_2 + local_cd + 4) = 1;
    }
    if (local_cc != -1) {
      *(undefined1 *)(param_2 + local_cc + 4) = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
