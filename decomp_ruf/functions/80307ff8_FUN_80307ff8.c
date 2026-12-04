// ===== 80307ff8 FUN_80307ff8 =====

void FUN_80307ff8(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int local_b8;
  uint local_b4;
  int local_b0 [2];
  undefined4 local_a8;
  undefined1 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  uint local_94;
  undefined4 local_90 [36];
  
  iVar2 = FUN_80255a04();
  puVar3 = FUN_80306860();
  FUN_8022d56c((int *)(puVar3 + 0x354));
  if (*(char *)(iVar2 + 0x11f) == '\0') {
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
    goto LAB_80308378;
  }
  if (*(char *)(iVar2 + 0x11e) == '\0') {
    iVar4 = FUN_80308e0c();
    if (iVar4 == 0) {
      iVar4 = iVar2;
      for (iVar8 = 0; iVar8 < *(int *)(iVar2 + 0x82c); iVar8 = iVar8 + 1) {
        if (*(int *)(iVar4 + 0x834) != 0) {
          FUN_80306fa8(*(int **)(iVar2 + 0x820),*(int *)(iVar4 + 0x834));
          *(undefined4 *)(iVar4 + 0x834) = 0;
        }
        iVar4 = iVar4 + 0x34;
      }
      puVar3 = FUN_80306860();
      FUN_8022d648((int *)(puVar3 + 0x354));
      goto LAB_80308378;
    }
    local_b0[0] = 0;
    local_b4 = 0;
    local_b8 = 0;
    iVar4 = FUN_80309de4(iVar2,local_b0,(int *)&local_b4,&local_b8);
    if (iVar4 == 0) {
      puVar3 = FUN_80306860();
      FUN_8022d648((int *)(puVar3 + 0x354));
      goto LAB_80308378;
    }
    uVar10 = 0;
    iVar4 = *(int *)(iVar2 + 0xdc);
    uVar7 = *(int *)(iVar2 + 0x138) * *(int *)(iVar2 + 0x150);
    *(int *)(iVar2 + 300) = *(int *)(iVar2 + 300) + local_b8;
    if (iVar4 == 2) {
      uVar10 = uVar7;
    }
    else if (iVar4 < 2) {
      if (0 < iVar4) {
        uVar10 = uVar7 >> 1;
      }
    }
    else if (iVar4 < 4) {
      uVar10 = (uVar7 >> 3) * 0xe;
      if ((uVar7 & 7) != 0) {
        uVar10 = uVar10 + ((uVar7 & 7) - 1) * 2;
      }
    }
    pcVar9 = (char *)(iVar2 + 0xb74);
    for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0x828); iVar4 = iVar4 + 1) {
      if (*pcVar9 != '\0') {
        local_a8 = *(undefined4 *)(iVar2 + 0xdc);
        puVar6 = local_90;
        local_a4 = 1;
        local_a0 = *(undefined4 *)(pcVar9 + 0xc);
        local_9c = *(undefined4 *)(iVar2 + 0xe8);
        local_98 = 0;
        for (iVar8 = 0; iVar8 < *(int *)(pcVar9 + 0xc); iVar8 = iVar8 + 1) {
          if (iVar8 < 2) {
            if ((byte)pcVar9[iVar8 + 0x10] < 0x10) {
              puVar5 = (undefined4 *)(iVar2 + (uint)(byte)pcVar9[iVar8 + 0x10] * 0x34 + 0x834);
            }
            else {
              puVar5 = (undefined4 *)0x0;
            }
          }
          else {
            puVar5 = (undefined4 *)0x0;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar6 = *puVar5;
            uVar1 = *(undefined2 *)((int)puVar5 + 6);
            *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(puVar5 + 1);
            *(undefined2 *)((int)puVar6 + 6) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 10);
            *(undefined2 *)(puVar6 + 2) = *(undefined2 *)(puVar5 + 2);
            *(undefined2 *)((int)puVar6 + 10) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0xe);
            *(undefined2 *)(puVar6 + 3) = *(undefined2 *)(puVar5 + 3);
            *(undefined2 *)((int)puVar6 + 0xe) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0x12);
            *(undefined2 *)(puVar6 + 4) = *(undefined2 *)(puVar5 + 4);
            *(undefined2 *)((int)puVar6 + 0x12) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0x16);
            *(undefined2 *)(puVar6 + 5) = *(undefined2 *)(puVar5 + 5);
            *(undefined2 *)((int)puVar6 + 0x16) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0x1a);
            *(undefined2 *)(puVar6 + 6) = *(undefined2 *)(puVar5 + 6);
            *(undefined2 *)((int)puVar6 + 0x1a) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0x1e);
            *(undefined2 *)(puVar6 + 7) = *(undefined2 *)(puVar5 + 7);
            *(undefined2 *)((int)puVar6 + 0x1e) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0x22);
            *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(puVar5 + 8);
            *(undefined2 *)((int)puVar6 + 0x22) = uVar1;
            *(undefined2 *)(puVar6 + 9) = *(undefined2 *)(puVar5 + 9);
            *(undefined2 *)((int)puVar6 + 0x26) = *(undefined2 *)((int)puVar5 + 0x26);
            *(undefined2 *)(puVar6 + 10) = *(undefined2 *)(puVar5 + 10);
            *(undefined2 *)((int)puVar6 + 0x2a) = *(undefined2 *)((int)puVar5 + 0x2a);
            *(undefined2 *)(puVar6 + 0xb) = *(undefined2 *)(puVar5 + 0xb);
            *(undefined2 *)((int)puVar6 + 0x2e) = *(undefined2 *)((int)puVar5 + 0x2e);
            *(undefined2 *)(puVar6 + 0xc) = *(undefined2 *)(puVar5 + 0xc);
            *(ushort *)((int)puVar6 + 0x26) = (ushort)*(byte *)*puVar5;
          }
          puVar6 = puVar6 + 0xd;
        }
        local_94 = uVar10;
        FUN_8022c2b0();
        if (*(int *)(pcVar9 + 4) != 0) {
          FUN_8030c04c(*(int *)(pcVar9 + 4),&local_a8,local_b4);
          FUN_8030cbc4();
          FUN_8030c2c4(*(int *)(pcVar9 + 4));
        }
        FUN_8022c2d8();
      }
      pcVar9 = pcVar9 + 0x38;
    }
    if (local_b0[0] == *(int *)(iVar2 + 0xfc) + -2) {
      FUN_803098b8();
    }
    else if (local_b0[0] == *(int *)(iVar2 + 0xfc) + -1) {
      FUN_803098b8();
    }
    FUN_80309d30();
    *(undefined1 *)(iVar2 + 0x11e) = 1;
  }
  puVar3 = FUN_80306860();
  FUN_8022d648((int *)(puVar3 + 0x354));
LAB_80308378:
  FUN_80255a50();
  return;
}
