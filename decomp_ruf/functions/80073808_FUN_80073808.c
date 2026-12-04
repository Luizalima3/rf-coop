// ===== 80073808 FUN_80073808 =====

void FUN_80073808(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  undefined1 auStack_d8 [176];
  
  FUN_80074a90();
  FUN_80074c4c();
  if (param_1 != 0) {
    FUN_8000443c(-0x7fb79af8,0,0xab);
  }
  FUN_8000443c((int)auStack_d8,0,0xab);
  puVar7 = DAT_8046ad74;
  piVar10 = (int *)0x0;
  while (puVar7 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar7;
    piVar4 = (int *)puVar7[2];
    iVar3 = (**(code **)(*piVar4 + 0x140))(piVar4);
    puVar7 = puVar6;
    if (iVar3 == 0) {
      uVar5 = piVar4[0x52];
      if (-1 < (int)uVar5) {
        if ((-1 < (int)(uVar5 << 10 | uVar5 >> 0x16)) && (piVar4[0x27] < 0)) {
          *(undefined1 *)(piVar4 + 0x58b) = 0;
          FUN_80074de4(piVar4);
          iVar3 = piVar4[0x56];
          if (iVar3 != 0) {
            FUN_80095f78(iVar3);
            FUN_8009608c(iVar3);
          }
          if (param_1 != 0) {
            auStack_d8[piVar4[0x6f]] = 1;
          }
        }
      }
    }
    else {
      piVar10 = piVar4;
    }
  }
  FUN_80074a90();
  FUN_80074c4c();
  if (param_1 != 0) {
    pbVar8 = &DAT_8048645c;
    pbVar9 = &DAT_80486508;
    uVar5 = 0;
    do {
      bVar1 = false;
      if (((*pbVar8 & 1) != 0) && ((*pbVar8 & 0xe) == 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = FUN_800eb41c(uVar5);
        if (uVar2 == 0xffffffff) {
          uVar2 = uVar5;
        }
        FUN_800587cc((int *)&DAT_80469958,uVar2,1);
        iVar3 = FUN_8007dad4(uVar2);
        FUN_80058f78(-0x7fb95e00,*(int *)(iVar3 + 0xc),1);
        *pbVar9 = *pbVar8;
        *pbVar8 = 0;
      }
      uVar5 = uVar5 + 1;
      pbVar9 = pbVar9 + 1;
      pbVar8 = pbVar8 + 1;
    } while (uVar5 < 0xab);
  }
  if (piVar10 == (int *)0x0) {
    DAT_80571140 = 0;
  }
  return;
}
