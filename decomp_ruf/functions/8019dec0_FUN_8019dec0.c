// ===== 8019dec0 FUN_8019dec0 =====

void FUN_8019dec0(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48 [18];
  
  piVar1 = (int *)FUN_802559f0();
  uVar7 = 0;
  local_48[0] = DAT_8033aee8;
  uVar8 = (uint)*(byte *)(piVar1 + 0x4c);
  local_48[1] = DAT_8033aeec;
  iVar6 = 0;
  iVar5 = 0;
  local_48[2] = DAT_8033aef0;
  local_48[3] = DAT_8033aef4;
  uVar9 = local_48[DAT_80492821];
  do {
    if (uVar8 == 0) break;
    if (*(int *)((int)piVar1 + iVar5 + 0x13c) == 0) {
      piVar2 = (int *)FUN_8006bb94();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0xc4,piVar2[3],piVar2 + 6);
        }
        else {
          puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0xc4);
        }
      }
      else {
        puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0xc4,piVar2[3],piVar2 + 6);
      }
      if (puVar3 != (undefined4 *)0x0) {
        FUN_80221b7c(puVar3);
      }
      *(undefined4 **)((int)piVar1 + iVar5 + 0x13c) = puVar3;
      local_50 = *(undefined4 *)((int)&DAT_8033ae80 + iVar6);
      local_54 = *(undefined4 *)((int)&DAT_8033ae7c + iVar6);
      local_58 = *(float *)((int)&DAT_8033ae78 + iVar6);
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
      FUN_80234380(&local_58,pfVar4,&local_58);
      piVar2 = *(int **)((int)piVar1 + iVar5 + 0x13c);
      (**(code **)(*piVar2 + 0x48))(piVar2,uVar9,&local_58,&DAT_804890c8,1,1);
      *(undefined4 *)(*(int *)((int)piVar1 + iVar5 + 0x13c) + 0x7c) = 1;
      FUN_800cf688(*(int *)(*(int *)((int)piVar1 + iVar5 + 0x13c) + 0xa4));
      uVar8 = uVar8 - 1;
      *(undefined4 *)(*(int *)(*(int *)((int)piVar1 + iVar5 + 0x13c) + 0xa4) + 0xc) = 0;
      if (uVar8 == 0) break;
    }
    uVar7 = uVar7 + 1;
    iVar5 = iVar5 + 4;
    iVar6 = iVar6 + 0xc;
  } while (uVar7 < 9);
  if (((DAT_80492c58 & 2) != 0) && (piVar1[0x58] == 0)) {
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
    piVar2 = FUN_800d7768(0xbc,puVar3,&DAT_804b15c0,(float *)&DAT_804890c8);
    piVar1[0x58] = (int)piVar2;
  }
  FUN_80255a3c();
  return;
}
