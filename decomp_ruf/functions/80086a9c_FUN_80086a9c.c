// ===== 80086a9c FUN_80086a9c =====

void FUN_80086a9c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  piVar1 = param_1;
  do {
    iVar4 = 2;
    piVar2 = piVar1;
    do {
      if (piVar2[9] != 0) {
        piVar2[10] = 1;
      }
      if (piVar2[0xb] != 0) {
        piVar2[0xc] = 1;
      }
      if (piVar2[0xd] != 0) {
        piVar2[0xe] = 1;
      }
      if (piVar2[0xf] != 0) {
        piVar2[0x10] = 1;
      }
      if (piVar2[0x11] != 0) {
        piVar2[0x12] = 1;
      }
      if (piVar2[0x13] != 0) {
        piVar2[0x14] = 1;
      }
      if (piVar2[0x15] != 0) {
        piVar2[0x16] = 1;
      }
      if (piVar2[0x17] != 0) {
        piVar2[0x18] = 1;
      }
      if (piVar2[0x19] != 0) {
        piVar2[0x1a] = 1;
      }
      if (piVar2[0x1b] != 0) {
        piVar2[0x1c] = 1;
      }
      piVar2 = piVar2 + 0x14;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 0x28;
  } while (iVar3 < 2);
  iVar3 = 0;
  piVar1 = param_1;
  do {
    iVar4 = 2;
    piVar2 = piVar1;
    do {
      if (piVar2[0xa9] != 0) {
        piVar2[0xaa] = 1;
      }
      if (piVar2[0xab] != 0) {
        piVar2[0xac] = 1;
      }
      if (piVar2[0xad] != 0) {
        piVar2[0xae] = 1;
      }
      if (piVar2[0xaf] != 0) {
        piVar2[0xb0] = 1;
      }
      if (piVar2[0xb1] != 0) {
        piVar2[0xb2] = 1;
      }
      if (piVar2[0xb3] != 0) {
        piVar2[0xb4] = 1;
      }
      if (piVar2[0xb5] != 0) {
        piVar2[0xb6] = 1;
      }
      if (piVar2[0xb7] != 0) {
        piVar2[0xb8] = 1;
      }
      if (piVar2[0xb9] != 0) {
        piVar2[0xba] = 1;
      }
      if (piVar2[0xbb] != 0) {
        piVar2[0xbc] = 1;
      }
      piVar2 = piVar2 + 0x14;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 0x28;
  } while (iVar3 < 2);
  iVar3 = *param_1;
  if (iVar3 == 0) {
    FUN_800dd89c((int)param_1);
    FUN_800dd8cc((int)param_1);
    FUN_800dd6a4();
  }
  else if (iVar3 == 2) {
    FUN_80145c30((int)param_1);
    FUN_80145d44((int)param_1);
    FUN_80145b1c((int)param_1);
  }
  else if (iVar3 == 9) {
    FUN_800de218((int)param_1);
    FUN_800ddf68((int)param_1);
    FUN_800ddc64((int)param_1);
    FUN_800de4c8();
  }
  else if (iVar3 == 3) {
    FUN_800de864((int)param_1);
    FUN_800de7ec((int)param_1);
    FUN_800de774((int)param_1);
    FUN_800de980((int)param_1);
  }
  else if (iVar3 == 4) {
    FUN_801ca1cc((int)param_1);
    FUN_801ca2a0((int)param_1);
  }
  iVar3 = *param_1;
  if (iVar3 == 10) {
    FUN_800dec54((int)param_1);
    FUN_800deb74((int)param_1);
    FUN_800dea94((int)param_1);
  }
  else if (iVar3 == 0x17) {
    FUN_800defa4((int)param_1);
    FUN_800deeec((int)param_1);
    FUN_800dee34((int)param_1);
    FUN_800df05c((int)param_1);
  }
  else if (iVar3 == 6) {
    FUN_8017b0c0((int)param_1);
  }
  else if (iVar3 == 0x10) {
    FUN_801772bc((int)param_1);
    FUN_80177314((int)param_1);
    FUN_80177374((int)param_1);
  }
  else if (iVar3 == 0x1a) {
    FUN_801a904c((int)param_1);
    FUN_801a9058((int)param_1);
  }
  else if (iVar3 == 8) {
    FUN_8022500c((int)param_1);
  }
  return;
}
