// ===== 800f4724 FUN_800f4724 =====

void FUN_800f4724(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if ((DAT_8057118c & 0x200) != 0) {
    iVar1 = param_1[0x12];
    if (iVar1 != 8) {
      if (iVar1 < 8) {
        if (iVar1 < 3) {
          return;
        }
      }
      else if (9 < iVar1) {
        return;
      }
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
      local_18 = *puVar2;
      local_14 = (float)puVar2[1] + FLOAT_80573b8c;
      local_10 = puVar2[2];
      FUN_80077890(&local_18);
    }
  }
  return;
}
