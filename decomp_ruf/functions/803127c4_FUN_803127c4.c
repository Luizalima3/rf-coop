// ===== 803127c4 FUN_803127c4 =====

/* WARNING: Removing unreachable block (ram,0x80312974) */
/* WARNING: Removing unreachable block (ram,0x8031296c) */
/* WARNING: Removing unreachable block (ram,0x80312968) */
/* WARNING: Removing unreachable block (ram,0x80312960) */
/* WARNING: Removing unreachable block (ram,0x80312920) */
/* WARNING: Removing unreachable block (ram,0x80312914) */
/* WARNING: Removing unreachable block (ram,0x80312910) */
/* WARNING: Removing unreachable block (ram,0x8031290c) */
/* WARNING: Removing unreachable block (ram,0x80312904) */
/* WARNING: Removing unreachable block (ram,0x80312900) */

void FUN_803127c4(undefined4 param_1,undefined4 param_2,short *param_3,int param_4,short param_5,
                 float *param_6)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float afStack_2a0 [12];
  float afStack_270 [12];
  float afStack_240 [12];
  float afStack_210 [3];
  float local_204;
  float local_1f4;
  float local_1e4;
  float afStack_1e0 [3];
  float local_1d4;
  float local_1c4;
  float local_1b4;
  float afStack_1b0 [12];
  undefined1 auStack_180 [28];
  undefined *local_164;
  byte local_11c;
  char local_11b;
  float local_f0;
  float local_ec;
  float local_e8;
  float afStack_e4 [3];
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_c4;
  undefined4 auStack_c0 [3];
  undefined4 auStack_b4 [3];
  undefined2 local_a8;
  short local_98;
  int local_8c;
  int local_88;
  short local_84;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  
  uVar15 = FUN_802559fc();
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  iVar9 = (int)uVar15;
  if ((*(uint *)(iVar9 + 8) & 0x40000000) != 0) {
    local_164 = &DAT_8039d828;
    FUN_802de7dc(auStack_c0,0x14);
    FUN_802de7dc(auStack_b4,0x14);
    local_a8 = 0;
    FUN_803120b4((int)auStack_180,iVar9,*(int *)(iVar6 + 0xbc));
    local_98 = local_98 + param_5;
    local_c4 = *(undefined4 *)(iVar6 + 0xbc);
    local_11c = (*(uint *)(iVar6 + 0x20) & 0x1000) != 0;
    if ((*(uint *)(iVar6 + 0x20) & 0x2000) != 0) {
      local_11c = local_11c | 2;
    }
    local_11b = *(char *)(*(int *)(iVar6 + 0xb8) + 0x15);
    if (local_11b != '\0') {
      local_11b = 'd';
    }
    if ((*(uint *)(iVar6 + 0x20) & 0x800) != 0) {
      local_11c = local_11c | 4;
    }
    local_8c = iVar6;
    if (((*(byte *)((int)param_3 + 7) & 1) != 0) && (*param_3 != 0)) {
      FUN_8031efa8(*(int *)(param_4 + 200),afStack_1e0);
      local_1b4 = FLOAT_8057787c;
      local_1c4 = FLOAT_8057787c;
      local_1d4 = FLOAT_8057787c;
      local_2b0 = *(float *)(param_4 + 0xac) - *(float *)(param_4 + 0xb8);
      local_2ac = *(float *)(param_4 + 0xb0) - *(float *)(param_4 + 0xbc);
      local_2a8 = *(float *)(param_4 + 0xb4) - *(float *)(param_4 + 0xc0);
      FUN_8023411c(afStack_1e0,&local_2b0,&local_2b0);
      iVar7 = FUN_80320984(&local_2b0,&local_2b0);
      if (iVar7 != 0) {
        if (*param_3 < 0) {
          local_2b0 = local_2b0 * FLOAT_80577890;
          local_2ac = local_2ac * FLOAT_80577890;
          local_2a8 = local_2a8 * FLOAT_80577890;
        }
        FUN_80320130(afStack_1b0,&local_2b0);
        FUN_80320c10((double)local_d8,(double)local_d4,(double)local_d0,afStack_1e0);
        FUN_802337a0(afStack_1b0,afStack_1e0,afStack_1b0);
        FUN_80320350(afStack_1b0,&local_d8);
      }
    }
    fVar4 = local_e8;
    fVar3 = local_ec;
    fVar2 = local_f0;
    local_f0 = FLOAT_8057787c;
    local_ec = FLOAT_8057787c;
    local_e8 = FLOAT_8057787c;
    FUN_80313cec();
    FUN_80233740(afStack_210);
    FUN_80320c10((double)local_d8,(double)local_d4,(double)local_d0,afStack_210);
    FUN_80320d7c(afStack_210,afStack_210,afStack_e4);
    FUN_80313b9c((int)auStack_180,afStack_240);
    FUN_8023386c(afStack_240,afStack_240);
    FUN_802337a0(afStack_210,afStack_240,afStack_210);
    if (param_4 != 0) {
      FUN_8031efa8(*(int *)(param_4 + 200),afStack_240);
      FUN_802337a0(afStack_210,afStack_240,afStack_210);
    }
    if (param_6 == (float *)0x0) {
      if (param_4 != 0) {
        FUN_802f0118(afStack_210,afStack_210,(float *)(param_4 + 0xac));
      }
    }
    else {
      FUN_802f0118(afStack_210,afStack_210,param_6);
    }
    FUN_80320c10((double)local_d8,(double)local_d4,(double)local_d0,afStack_240);
    FUN_80320d7c(afStack_240,afStack_240,afStack_e4);
    FUN_8023386c(afStack_240,afStack_240);
    FUN_802337a0(afStack_210,afStack_240,afStack_210);
    local_f0 = fVar2 + local_204;
    local_ec = fVar3 + local_1f4;
    local_e8 = fVar4 + local_1e4;
    FUN_80313cec();
    FUN_8031343c();
    FUN_80313790((int)auStack_180);
    uVar8 = *(uint *)(iVar6 + 0x20);
    uVar14 = 0;
    if (((uVar8 & 0x1000) != 0) && ((*(uint *)(iVar9 + 8) & 0x20) != 0)) {
      uVar14 = 1;
    }
    uVar13 = 0;
    if (((uVar8 & 0x2000) != 0) && ((*(uint *)(iVar9 + 8) & 0x40) != 0)) {
      uVar13 = 1;
    }
    uVar12 = 1;
    if (((uVar8 & 0x800) == 0) && ((*(uint *)(iVar9 + 8) & 0x400) == 0)) {
      uVar12 = 0;
    }
    cVar5 = *(char *)(iVar9 + 0x22);
    cVar1 = *(char *)(*(int *)(iVar6 + 0xb8) + 0x15);
    iVar11 = (int)cVar5;
    iVar7 = (int)cVar1;
    if ((iVar7 == 0) || (iVar11 == 0)) {
      cVar5 = '\0';
    }
    else if (iVar7 != 100) {
      if (iVar11 == 100) {
        cVar5 = cVar1;
      }
      else {
        iVar7 = (iVar7 * iVar11) / 100 + (iVar7 * iVar11 >> 0x1f);
        cVar5 = (char)iVar7 - (char)(iVar7 >> 0x1f);
      }
    }
    cVar1 = *(char *)((int)param_3 + 5);
    for (iVar7 = FUN_802de9f0((undefined4 *)(iVar6 + 0xc0),0); iVar7 != 0;
        iVar7 = FUN_802de9f0((undefined4 *)(iVar6 + 0xc0),iVar7)) {
      if (((((*(int *)(iVar7 + 0x24) == iVar9) &&
            (uVar8 = *(uint *)(iVar7 + 0x28), (uVar8 & 1) == uVar14)) &&
           ((uVar8 >> 1 & 1) == uVar13)) &&
          ((*(char *)(iVar7 + 0x88) == cVar5 && ((uVar8 >> 2 & 1) == uVar12)))) &&
         (*(char *)(iVar7 + 0x89) == cVar1)) goto LAB_80312c58;
    }
    iVar7 = 0;
LAB_80312c58:
    if (iVar7 == 0) {
      iVar7 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(iVar6 + 0xbc) + 0x20) + 0x38))();
      if ((iVar7 == 0) ||
         (iVar9 = (**(code **)(*(int *)(iVar7 + 0x1c) + 0x10))(iVar7,iVar6,iVar9), iVar9 == 0))
      goto LAB_80312ee4;
      FUN_802de7f4((int *)(iVar6 + 0xc0),iVar7);
      *(short *)(iVar6 + 0xd8) = *(short *)(iVar6 + 0xd8) + 1;
      *(undefined4 *)(iVar7 + 0xc) = 1;
      *(undefined4 *)(iVar7 + 0x28) = 0;
      if (uVar14 != 0) {
        *(uint *)(iVar7 + 0x28) = *(uint *)(iVar7 + 0x28) | 1;
      }
      if (uVar13 != 0) {
        *(uint *)(iVar7 + 0x28) = *(uint *)(iVar7 + 0x28) | 2;
      }
      *(char *)(iVar7 + 0x88) = cVar5;
      if (uVar12 != 0) {
        *(uint *)(iVar7 + 0x28) = *(uint *)(iVar7 + 0x28) | 4;
      }
      *(undefined1 *)(iVar7 + 0x89) = *(undefined1 *)((int)param_3 + 5);
      piVar10 = *(int **)(*(int *)(iVar6 + 0xbc) + 0x9c);
      (**(code **)(*piVar10 + 8))(piVar10,*(int *)(iVar6 + 0xbc),iVar7);
    }
    if ((((*param_3 == 0) && (*(char *)(param_3 + 1) == '\0')) &&
        (*(char *)((int)param_3 + 3) == '\0')) &&
       ((*(char *)(param_3 + 2) == '\0' && ((*(byte *)((int)param_3 + 7) & 2) == 0)))) {
      local_88 = 0;
    }
    else {
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
      local_84 = *param_3;
      local_82 = *(undefined1 *)(param_3 + 1);
      local_81 = *(undefined1 *)((int)param_3 + 3);
      local_80 = *(undefined1 *)(param_3 + 2);
      local_7f = *(undefined1 *)((int)param_3 + 5);
      local_7e = *(undefined1 *)(param_3 + 3);
      local_7d = *(undefined1 *)((int)param_3 + 7);
      local_7c = *(undefined1 *)(param_3 + 4);
      local_7b = *(undefined1 *)((int)param_3 + 9);
      local_88 = param_4;
    }
    FUN_8031efa8(iVar7,afStack_2a0);
    FUN_8023386c(afStack_2a0,afStack_2a0);
    FUN_80313b9c((int)auStack_180,afStack_270);
    FUN_802337a0(afStack_2a0,afStack_270,afStack_270);
    FUN_80312ff8(auStack_180,iVar7,afStack_270);
    local_8c = 0;
    local_c4 = 0;
    if (local_88 != 0) {
      iVar9 = *(int *)(param_4 + 0x10) + -1;
      *(int *)(param_4 + 0x10) = iVar9;
      if ((iVar9 == 0) && (*(int *)(param_4 + 0xc) == 2)) {
        (**(code **)(*(int *)(param_4 + 0x1c) + 8))(param_4);
      }
      local_88 = 0;
    }
    if ((*(int *)(iVar6 + 0xc) != 1) && (*(int *)(iVar7 + 0xc) == 1)) {
      *(short *)(iVar6 + 0xd8) = *(short *)(iVar6 + 0xd8) + -1;
      (**(code **)(*(int *)(iVar7 + 0x1c) + 0xc))(iVar7);
      *(undefined4 *)(iVar7 + 0xc) = 2;
      if (*(int *)(iVar7 + 0x10) == 0) {
        (**(code **)(*(int *)(iVar7 + 0x1c) + 8))(iVar7);
      }
    }
  }
LAB_80312ee4:
  FUN_80255a48();
  return;
}
