// ===== 80161964 FUN_80161964 =====

void FUN_80161964(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x30) = 0;
    FUN_80100db8(&local_28,*(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0xc0) = local_28;
    *(undefined4 *)(param_1 + 0xc4) = local_24;
    *(undefined4 *)(param_1 + 200) = local_20;
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x30) = uVar7;
    uVar5 = (uint)*(ushort *)(param_1 + 0xbc);
    fVar4 = -*(float *)(param_1 + 0xc4) + DAT_804b9d5c;
    fVar1 = (float)(&DAT_804a1a1c)[uVar5 * 0xd];
    fVar2 = *(float *)(param_1 + 200);
    fVar3 = (float)(&DAT_804a1a20)[uVar5 * 0xd];
    iVar6 = *(int *)(param_1 + 0x5c);
    *(float *)(iVar6 + 4) =
         *(float *)(param_1 + 0xc0) + DAT_804b9d60 + (float)(&DAT_804a1a18)[uVar5 * 0xd];
    *(float *)(iVar6 + 8) = fVar4 + fVar1;
    *(float *)(iVar6 + 0xc) = fVar2 + fVar3;
  }
  return;
}
