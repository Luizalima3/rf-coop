// ===== 8026da78 FUN_8026da78 =====

int FUN_8026da78(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  bVar1 = param_1 == 0;
  if (-1 < param_1) {
    iVar2 = *(int *)(param_2 + 0x108);
    if (iVar2 == 3) {
      if (bVar1) {
        puVar3 = (undefined4 *)(param_2 + 0x5f & 0xffffffe0);
        **(undefined4 **)(param_2 + 0x10c) = *puVar3;
        **(undefined2 **)(param_2 + 0x110) = *(undefined2 *)(puVar3 + 1);
        **(uint **)(param_2 + 0x114) = (uint)*(byte *)((int)puVar3 + 0x49);
        **(uint **)(param_2 + 0x118) = (uint)*(byte *)((int)puVar3 + 0x46);
        **(uint **)(param_2 + 0x11c) = (uint)*(byte *)((int)puVar3 + 0x47);
        **(uint **)(param_2 + 0x120) = (uint)*(byte *)(puVar3 + 0x12);
      }
    }
    else if (iVar2 < 3) {
      if (iVar2 == 1) {
        if (bVar1) {
          FUN_80004338(*(uint *)(param_2 + 0x10c),param_2,0x1c);
        }
      }
      else if ((0 < iVar2) && (bVar1)) {
        **(undefined4 **)(param_2 + 0x10c) = *(undefined4 *)((param_2 + 0x3f & 0xffffffe0) + 0x40);
      }
    }
    else if (iVar2 == 5) {
      if (bVar1) {
        FUN_80004338(*(uint *)(param_2 + 0x10c),param_2,8);
      }
    }
    else if ((iVar2 < 5) && (bVar1)) {
      uVar4 = param_2 + 0x3f & 0xffffffe0;
      **(undefined4 **)(param_2 + 0x10c) = *(undefined4 *)(uVar4 + 0x40);
      **(undefined4 **)(param_2 + 0x110) = *(undefined4 *)(uVar4 + 0x60);
    }
  }
  DAT_80571a60 = 0;
  if (*(code **)(param_2 + 0x100) != (code *)0x0) {
    (**(code **)(param_2 + 0x100))(param_1,*(undefined4 *)(param_2 + 0x104));
  }
  if (param_2 != 0) {
    FUN_80270908(DAT_80571a6c,param_2);
  }
  return param_1;
}
