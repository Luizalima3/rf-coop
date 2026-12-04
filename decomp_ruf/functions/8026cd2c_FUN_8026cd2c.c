// ===== 8026cd2c FUN_8026cd2c =====

uint FUN_8026cd2c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = param_2 + param_1 & 0xfffffffc;
  uVar4 = param_1 + 3U & 0xfffffffc;
  if ((uVar1 < uVar4) || (uVar1 - uVar4 < 100)) {
    uVar4 = 0;
  }
  else {
    FUN_8026c4f0(uVar4,0x45585048,uVar4 + 0x50,uVar1,param_3);
    *(undefined2 *)(uVar4 + 0x4c) = 0;
    *(undefined2 *)(uVar4 + 0x4e) = 0;
    puVar2 = *(undefined2 **)(uVar4 + 0x18);
    iVar3 = *(int *)(uVar4 + 0x1c);
    *puVar2 = 0x4652;
    puVar2[1] = 0;
    *(int *)(puVar2 + 2) = iVar3 - (int)(puVar2 + 8);
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 6) = 0;
    *(undefined2 **)(uVar4 + 0x3c) = puVar2;
    *(undefined2 **)(uVar4 + 0x40) = puVar2;
    *(undefined4 *)(uVar4 + 0x44) = 0;
    *(undefined4 *)(uVar4 + 0x48) = 0;
  }
  return uVar4;
}
