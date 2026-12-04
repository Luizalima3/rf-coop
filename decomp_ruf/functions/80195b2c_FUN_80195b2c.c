// ===== 80195b2c FUN_80195b2c =====

void FUN_80195b2c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_80141274(0x15);
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x434) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x19c));
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0xffffffff;
  FUN_8004bc54(*(int *)(param_1 + 0x74));
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x514));
  *(undefined4 *)(param_1 + 0x514) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x55c) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x5a8));
  *(undefined4 *)(param_1 + 0x5a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  *(undefined4 *)(param_1 + 0x684) = 0;
  *(undefined4 *)(param_1 + 0x718) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  iVar2 = *(int *)(param_1 + 0x784);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,iVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,iVar2);
  }
  *(undefined4 *)(param_1 + 0x858) = 0;
  *(undefined4 *)(param_1 + 0x8ec) = 0;
  *(undefined4 *)(param_1 + 0x980) = 0;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  *(undefined4 *)(param_1 + 0xaa8) = 0;
  *(undefined4 *)(param_1 + 0xb3c) = 0;
  *(undefined4 *)(param_1 + 0xbd0) = 0;
  *(undefined4 *)(param_1 + 0xc64) = 0;
  *(undefined4 *)(param_1 + 0xcf8) = 0;
  *(undefined4 *)(param_1 + 0xd8c) = 0;
  *(undefined4 *)(param_1 + 0xe20) = 0;
  *(undefined4 *)(param_1 + 0xeb4) = 0;
  *(undefined4 *)(param_1 + 0xf48) = 0;
  *(undefined4 *)(param_1 + 0xfdc) = 0;
  *(undefined4 *)(param_1 + 0x1070) = 0;
  *(undefined4 *)(param_1 + 0x1104) = 0;
  *(undefined4 *)(param_1 + 0x1198) = 0;
  *(undefined4 *)(param_1 + 0x122c) = 0;
  *(undefined4 *)(param_1 + 0x12c0) = 0;
  *(undefined4 *)(param_1 + 0x1354) = 0;
  *(undefined4 *)(param_1 + 0x13e8) = 0;
  *(undefined4 *)(param_1 + 0x147c) = 0;
  *(undefined4 *)(param_1 + 0x1510) = 0;
  *(undefined4 *)(param_1 + 0x15a4) = 0;
  *(undefined4 *)(param_1 + 0x1638) = 0;
  *(undefined4 *)(param_1 + 0x16cc) = 0;
  *(undefined4 *)(param_1 + 0x1760) = 0;
  *(undefined4 *)(param_1 + 0x17f4) = 0;
  *(undefined4 *)(param_1 + 0x1888) = 0;
  *(undefined4 *)(param_1 + 0x191c) = 0;
  *(undefined4 *)(param_1 + 0x19b0) = 0;
  *(undefined4 *)(param_1 + 0x1a44) = 0;
  *(undefined4 *)(param_1 + 0x1ad8) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x8a4));
  *(undefined4 *)(param_1 + 0x8a4) = 0xffffffff;
  return;
}
