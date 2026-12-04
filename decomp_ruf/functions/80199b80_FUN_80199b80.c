// ===== 80199b80 FUN_80199b80 =====

void FUN_80199b80(ushort *param_1)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined1 uVar5;
  ushort *puVar6;
  
  iVar2 = FUN_8019a338((int)param_1);
  uVar4 = (uint)*(byte *)(param_1 + 0x1c);
  if (((float)((double)(CONCAT44(0x43300000,iVar2) ^ 0x80000000) - DOUBLE_805756b8) <=
       (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805756c0) * FLOAT_80575698) ||
     (-((float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805756c0) * FLOAT_80575698 -
       FLOAT_805756b4) <=
      (float)((double)(CONCAT44(0x43300000,iVar2) ^ 0x80000000) - DOUBLE_805756b8))) {
    iVar2 = -1;
  }
  else if (((float)((double)(CONCAT44(0x43300000,iVar2) ^ 0x80000000) - DOUBLE_805756b8) <
            (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805756c0) * FLOAT_80575698 +
            (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1d)) - DOUBLE_805756c0)
            * FLOAT_80575698) ||
          (FLOAT_805756b4 -
           ((float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805756c0) * FLOAT_80575698 +
           (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1d)) - DOUBLE_805756c0) *
           FLOAT_80575698) <
           (float)((double)(CONCAT44(0x43300000,iVar2) ^ 0x80000000) - DOUBLE_805756b8))) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 < 1) {
    if (iVar2 < 0) {
      if (param_1[0xe] == 0x2e8) {
        iVar2 = 0;
        puVar6 = param_1;
        do {
          if (*puVar6 != 0x2e8) {
            FUN_80082354(puVar6);
          }
          iVar2 = iVar2 + 1;
          puVar6 = puVar6 + 2;
        } while (iVar2 < 6);
      }
      else {
        FUN_80082354(param_1 + 0xe);
        iVar2 = 0;
        puVar6 = param_1;
        do {
          cVar3 = FUN_800cd6f4((uint)*puVar6);
          if (cVar3 != '\0') {
            FUN_80082354(puVar6);
          }
          iVar2 = iVar2 + 1;
          puVar6 = puVar6 + 2;
        } while (iVar2 < 6);
      }
      FUN_8010a74c(-0x7fb46260,0xd4c);
      param_1[0x20] = 0;
      param_1[0x21] = 0;
    }
    else {
      FUN_80082354(param_1 + 0xc);
      FUN_8010a74c(-0x7fb46260,0xd4a);
      param_1[0x20] = 0;
      param_1[0x21] = 1;
      if (-1 < *(int *)(param_1 + 0x14)) {
        FUN_800835c0(-0x7fb6d800,*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x16),
                     *(uint *)(param_1 + 0x18));
      }
    }
  }
  else {
    uVar4 = (uint)*(byte *)((int)param_1 + 0x1b) + iVar2;
    uVar5 = (undefined1)uVar4;
    *(undefined1 *)((int)param_1 + 0x1b) = uVar5;
    uVar1 = 10;
    if ((uVar4 & 0xff) < 0xb) {
      uVar1 = uVar5;
    }
    *(undefined1 *)((int)param_1 + 0x1b) = uVar1;
    FUN_80082354(param_1 + 0xc);
    FUN_8010a74c(-0x7fb46260,0xd4b);
    param_1[0x20] = 0;
    param_1[0x21] = 2;
    if (-1 < *(int *)(param_1 + 0x14)) {
      FUN_800835c0(-0x7fb6d800,*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x16),
                   *(uint *)(param_1 + 0x18));
    }
  }
  FUN_8019b39c((int)param_1);
  return;
}
