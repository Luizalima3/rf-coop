// ===== 8015a1a0 FUN_8015a1a0 =====

void FUN_8015a1a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 0x6ac);
  iVar2 = 0;
  do {
    if (((int)(piVar3[0xd] << 2 | (uint)piVar3[0xd] >> 0x1e) < 0) && (piVar3[0xe] == 0)) {
      FUN_80159624(piVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_2 = extraout_r4;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0xf;
  } while (iVar2 < 4);
  piVar3 = (int *)(param_1 + 0x6ac);
  iVar2 = 0;
  do {
    if (((int)(piVar3[0xd] << 2 | (uint)piVar3[0xd] >> 0x1e) < 0) && (piVar3[0xe] != 0)) {
      FUN_80159624(piVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_2 = extraout_r4_00;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0xf;
  } while (iVar2 < 4);
  iVar4 = param_1 + 0x6ac;
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(iVar4 + 0x34);
    if (((int)(uVar1 << 2 | uVar1 >> 0x1e) < 0) && ((int)(uVar1 << 3 | uVar1 >> 0x1d) < 0)) {
      if (*(int *)(iVar4 + 0x10) == 2) {
        FUN_8015a504(param_1,0,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      else {
        FUN_8015a504(param_1,1,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 0x3c;
  } while (iVar2 < 4);
  return;
}
