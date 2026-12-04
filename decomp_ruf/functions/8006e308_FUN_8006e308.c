// ===== 8006e308 FUN_8006e308 =====

void FUN_8006e308(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  piVar3 = (int *)FUN_800545e4();
  uVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x368,
                       1,0,0xffffffff);
  FUN_800510bc(uVar4,(undefined4 *)0x0);
  puVar6 = &DAT_80468df0;
  iVar7 = 0x21;
  uVar5 = uVar4;
  do {
    *puVar6 = *(undefined1 *)(uVar5 + 1);
    puVar6[1] = *(undefined1 *)(uVar5 + 2);
    cVar2 = '\x01';
    if (*(char *)(uVar5 + 3) != '\0') {
      cVar2 = *(char *)(uVar5 + 3);
    }
    puVar6[2] = cVar2;
    puVar6[3] = *(undefined1 *)(uVar5 + 4);
    *(undefined2 *)(puVar6 + 4) = *(undefined2 *)(uVar5 + 0x10);
    *(undefined2 *)(puVar6 + 6) = *(undefined2 *)(uVar5 + 0x12);
    *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(uVar5 + 0x14);
    *(undefined2 *)(puVar6 + 10) = *(undefined2 *)(uVar5 + 0x16);
    puVar6[0xc] = *(undefined1 *)(uVar5 + 5);
    puVar6[0x10] = *(undefined1 *)(uVar5 + 9);
    puVar6[0xd] = *(undefined1 *)(uVar5 + 6);
    puVar6[0x11] = *(undefined1 *)(uVar5 + 10);
    puVar6[0xe] = *(undefined1 *)(uVar5 + 7);
    puVar6[0x12] = *(undefined1 *)(uVar5 + 0xb);
    puVar6[0xf] = *(undefined1 *)(uVar5 + 8);
    puVar6[0x13] = *(undefined1 *)(uVar5 + 0xc);
    puVar6[0x14] = *(undefined1 *)(uVar5 + 0x18);
    puVar6[0x15] = *(undefined1 *)(uVar5 + 0x19);
    puVar6[0x16] = *(undefined1 *)(uVar5 + 0x1a);
    puVar6[0x17] = *(undefined1 *)(uVar5 + 0x1b);
    puVar6[0x18] = *(undefined1 *)(uVar5 + 0x1c);
    puVar6[0x19] = *(undefined1 *)(uVar5 + 0x1d);
    puVar6[0x1a] = *(undefined1 *)(uVar5 + 0x1e);
    puVar6[0x1b] = *(undefined1 *)(uVar5 + 0x1f);
    puVar6[0x1c] = *(undefined1 *)(uVar5 + 0x20);
    puVar6[0x1d] = *(undefined1 *)(uVar5 + 0x21);
    puVar6[0x1e] = *(undefined1 *)(uVar5 + 0x22);
    puVar6[0x1f] = (char)*(undefined4 *)(uVar5 + 0x24);
    *(undefined4 *)(puVar6 + 0x20) = *(undefined4 *)(uVar5 + 0x28);
    *(undefined2 *)(puVar6 + 0x24) = *(undefined2 *)(uVar5 + 0x2c);
    puVar6[0x26] = *(undefined1 *)(uVar5 + 0x2e);
    puVar6[0x27] = *(undefined1 *)(uVar5 + 0x2f);
    *(undefined2 *)(puVar6 + 0x28) = *(undefined2 *)(uVar5 + 0x30);
    puVar6[0x2a] = *(undefined1 *)(uVar5 + 0x32);
    puVar6[0x2b] = *(undefined1 *)(uVar5 + 0x33);
    *(undefined2 *)(puVar6 + 0x2c) = *(undefined2 *)(uVar5 + 0x34);
    puVar6[0x2e] = *(undefined1 *)(uVar5 + 0x36);
    puVar6[0x2f] = *(undefined1 *)(uVar5 + 0x37);
    *(undefined2 *)(puVar6 + 0x30) = *(undefined2 *)(uVar5 + 0x38);
    puVar6[0x32] = *(undefined1 *)(uVar5 + 0x3a);
    puVar6[0x33] = *(undefined1 *)(uVar5 + 0x3b);
    *(undefined2 *)(puVar6 + 0x34) = *(undefined2 *)(uVar5 + 0x3c);
    puVar6[0x36] = *(undefined1 *)(uVar5 + 0x3e);
    puVar6[0x37] = *(undefined1 *)(uVar5 + 0x3f);
    *(undefined2 *)(puVar6 + 0x38) = *(undefined2 *)(uVar5 + 0x40);
    puVar6[0x3a] = (char)*(undefined2 *)(uVar5 + 0x42);
    puVar6[0x3b] = 0;
    *(undefined2 *)(puVar6 + 0x3c) = *(undefined2 *)(uVar5 + 0x44);
    puVar6[0x3e] = (char)*(undefined2 *)(uVar5 + 0x46);
    puVar6[0x3f] = 0;
    *(undefined2 *)(puVar6 + 0x40) = *(undefined2 *)(uVar5 + 0x48);
    puVar6[0x42] = (char)*(undefined2 *)(uVar5 + 0x4a);
    puVar6[0x43] = 0;
    *(undefined2 *)(puVar6 + 0x44) = *(undefined2 *)(uVar5 + 0x4c);
    puVar6[0x46] = (char)*(undefined2 *)(uVar5 + 0x4e);
    puVar6[0x47] = 0;
    *(undefined2 *)(puVar6 + 0x48) = *(undefined2 *)(uVar5 + 0x50);
    puVar6[0x4a] = (char)*(undefined2 *)(uVar5 + 0x52);
    puVar6[0x4b] = 0;
    *(undefined2 *)(puVar6 + 0x4c) = *(undefined2 *)(uVar5 + 0x54);
    puVar6[0x4e] = (char)*(undefined2 *)(uVar5 + 0x56);
    puVar6[0x4f] = 0;
    *(undefined2 *)(puVar6 + 0x50) = *(undefined2 *)(uVar5 + 0x58);
    puVar6[0x52] = (char)*(undefined2 *)(uVar5 + 0x5a);
    puVar6[0x53] = 0;
    puVar1 = (undefined4 *)(uVar5 + 0x5c);
    uVar5 = uVar5 + 0x60;
    *(undefined4 *)(puVar6 + 0x54) = *puVar1;
    puVar6 = puVar6 + 0x58;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,uVar4);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),uVar4);
    }
  }
  else {
    FUN_80040e98(*piVar3,uVar4);
  }
  return;
}
