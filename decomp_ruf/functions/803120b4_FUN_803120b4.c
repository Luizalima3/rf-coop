// ===== 803120b4 FUN_803120b4 =====

undefined4 FUN_803120b4(int param_1,int param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  
  dVar5 = DOUBLE_80577888;
  dVar4 = DOUBLE_80577880;
  fVar3 = FLOAT_8057787c;
  fVar2 = FLOAT_80577878;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(int *)(param_1 + 0xb8) = param_2;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined2 *)(param_1 + 0xe8) = *(undefined2 *)(param_2 + 0x1e);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0xc);
  *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0xde) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined2 *)(param_1 + 0xe0) = 0;
  *(float *)(param_1 + 0x44) =
       (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_2 + 0x8d)) - dVar4) / fVar2;
  *(float *)(param_1 + 0x40) =
       (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_2 + 0x8c)) - dVar4) / fVar2;
  *(float *)(param_1 + 0x48) =
       (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_2 + 0x8e)) - dVar4) / fVar2;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x18);
  *(float *)(param_1 + 0x2c) =
       (float)((double)CONCAT44(0x43300000,(int)*(char *)(param_2 + 0x17) ^ 0x80000000) - dVar5) /
       fVar2;
  *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_2 + 0x20);
  *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(param_2 + 0x3c);
  cVar1 = *(char *)(param_2 + 0x16);
  *(float *)(param_1 + 0x38) = fVar3;
  *(undefined1 *)(param_1 + 0xdc) = 1;
  *(float *)(param_1 + 0x34) =
       (float)((double)CONCAT44(0x43300000,(int)cVar1 ^ 0x80000000) - dVar5) / fVar2;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined1 *)(param_1 + 100) = 3;
  *(undefined1 *)(param_1 + 0x65) = 100;
  *(undefined1 *)(param_1 + 0x66) = *(undefined1 *)(param_2 + 0x3e);
  *(undefined1 *)(param_1 + 0x67) = *(undefined1 *)(param_2 + 0x3f);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 100);
  FUN_8031f650();
  uVar7 = *(uint *)(param_2 + 0x90);
  *(short *)(param_1 + 0xea) = (short)uVar7;
  if ((uVar7 & 0xffff) == 0) {
    iVar6 = *(int *)(*(int *)(param_3 + 0x20) + 0xc01c) * 0x343fd + 0x269ec3;
    *(int *)(*(int *)(param_3 + 0x20) + 0xc01c) = iVar6;
    *(short *)(param_1 + 0xea) = (short)((uint)iVar6 >> 0x10);
  }
  *(uint *)(param_1 + 0xec) = (uint)*(ushort *)(param_1 + 0xea);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x38);
  *(undefined1 *)(param_1 + 0x120) = 1;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  piVar8 = *(int **)(*(int *)(param_3 + 0x20) + 0xc);
  uVar9 = (**(code **)(*piVar8 + 8))(piVar8,*(uint *)(param_2 + 0xc) & 0xff);
  *(undefined4 *)(param_1 + 0xf0) = uVar9;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  return 1;
}
