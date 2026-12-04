// ===== 8012eea0 FUN_8012eea0 =====

void FUN_8012eea0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar6;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint local_18 [3];
  
  uVar2 = FUN_800c8794(-0x7fb63b00,param_1[3]);
  uVar1 = param_1[2];
  *param_1 = uVar2;
  if (uVar1 != 0) {
    (**(code **)(*(int *)(uVar1 + 100) + 8))(uVar1,1);
    param_1[2] = 0;
  }
  if (uVar2 < 0xab) {
    bVar6 = FUN_800c8ca4(-0x7fb63b00,param_1[3]);
    if ((bVar6 & 0x10) == 0) {
      local_18[0] = uVar2;
      iVar3 = FUN_801496d4((int *)local_18);
    }
    else {
      iVar3 = -1;
    }
    uVar4 = FUN_801bfaa8(iVar3);
    puVar5 = (undefined4 *)FUN_801ed134(0x68);
    if (puVar5 != (undefined4 *)0x0) {
      FUN_801ec1f4(puVar5,uVar4,0xffffffff);
    }
    param_1[2] = (uint)puVar5;
  }
  return;
}
