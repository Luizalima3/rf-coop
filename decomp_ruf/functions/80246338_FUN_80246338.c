// ===== 80246338 FUN_80246338 =====

void FUN_80246338(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  
  FUN_8022c2b0();
  *(undefined4 *)(param_1 + 0x96) = *param_2;
  *(undefined4 *)(param_1 + 0x9a) = param_2[1];
  *(undefined4 *)(param_1 + 0x9e) = param_2[2];
  *(undefined4 *)(param_1 + 0xa2) = param_2[3];
  uVar1 = *(ushort *)((int)param_2 + 2);
  if (uVar1 == 10) {
    *(undefined4 *)(param_1 + 0xa6) = 0;
    *(undefined4 *)(param_1 + 0xaa) = 0;
    *(undefined4 *)(param_1 + 0xae) = 0;
    *(undefined4 *)(param_1 + 0xb2) = 0;
    *(undefined4 *)(param_1 + 0xb6) = 0;
    *(undefined4 *)(param_1 + 0xba) = 0;
    *(undefined4 *)(param_1 + 0xbe) = 0;
    *(undefined4 *)(param_1 + 0xc2) = 0;
    *(undefined4 *)(param_1 + 0xc6) = 0x8000000;
    *(undefined4 *)(param_1 + 0xca) = 0;
  }
  else if ((9 < uVar1) && (uVar1 == 0x19)) {
    *(undefined4 *)(param_1 + 0xa6) = 0;
    *(undefined4 *)(param_1 + 0xaa) = 0;
    *(undefined4 *)(param_1 + 0xae) = 0;
    *(undefined4 *)(param_1 + 0xb2) = 0;
    *(undefined4 *)(param_1 + 0xb6) = 0;
    *(undefined4 *)(param_1 + 0xba) = 0;
    *(undefined4 *)(param_1 + 0xbe) = 0;
    *(undefined4 *)(param_1 + 0xc2) = 0;
    *(undefined4 *)(param_1 + 0xc6) = 0x1000000;
    *(undefined4 *)(param_1 + 0xca) = 0;
  }
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffff87ff | 0x8400;
  FUN_8022c2d8();
  return;
}
