#include "funcs.h"

void F_10304fac(CPU *c) {
  NATIVE_HOOK(0x10304facu) REGS; LOADALL;
L_10304fac:;
  /* 10304fac push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304fad lea ebp, [esp - 0x8c] */ ebp = (u32)((u32)(esp + 0xffffff74u));
  /* 10304fb4 sub esp, 0x10c */ { u32 a_ = esp, b_ = 0x10cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10304fba mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10304fbf mov ecx, dword ptr [ebp + 0x94] */ { const u32 m_ = (u32)(ebp + 0x94u); ecx = (u32)(M32(m_)); }
  /* 10304fc5 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304fc6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304fc7 mov dword ptr [ebp + 0x88], eax */ { const u32 m_ = (u32)(ebp + 0x88u); M32(m_) = (u32)(eax); }
  /* 10304fcd xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10304fcf push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304fd0 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10304fd2:;
  /* 10304fd2 cmp ecx, dword ptr [eax*8 + 0x1030b128] */ { const u32 m_ = (u32)(eax * 8u + 0x1030b128u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304fd9 je 0x10304fe1 */ if (ZF_) goto L_10304fe1;
  /* 10304fdb inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304fdc cmp eax, 0x13 */ { u32 a_ = eax, b_ = 0x13u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304fdf jb 0x10304fd2 */ if (CF_) goto L_10304fd2;
L_10304fe1:;
  /* 10304fe1 mov esi, eax */ { esi = (u32)(eax); }
  /* 10304fe3 shl esi, 3 */ { u32 n_ = (3u) & 31u; if (n_) { u32 a_ = esi; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 10304fe6 cmp ecx, dword ptr [esi + 0x1030b128] */ { const u32 m_ = (u32)(esi + 0x1030b128u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304fec jne 0x10305107 */ if (!ZF_) goto L_10305107;
  /* 10304ff2 mov eax, dword ptr [0x1030b930] */ { const u32 m_ = (u32)(0x1030b930u); eax = (u32)(M32(m_)); }
  /* 10304ff7 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304ffa je 0x103050df */ if (ZF_) goto L_103050df;
  /* 10305000 cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305002 jne 0x10305011 */ if (!ZF_) goto L_10305011;
  /* 10305004 cmp dword ptr [0x1030b934], 1 */ { const u32 m_ = (u32)(0x1030b934u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030500b je 0x103050df */ if (ZF_) goto L_103050df;
L_10305011:;
  /* 10305011 cmp ecx, 0xfc */ { u32 a_ = ecx, b_ = 0xfcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305017 je 0x10305107 */ if (ZF_) goto L_10305107;
  /* 1030501d push 0x104 */ { u32 v_ = 0x104u; esp -= 4; M32(esp) = v_; }
  /* 10305022 lea eax, [ebp - 0x80] */ eax = (u32)((u32)(ebp + 0xffffff80u));
  /* 10305025 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10305026 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10305027 mov byte ptr [ebp + 0x84], dl */ { const u32 m_ = (u32)(ebp + 0x84u); M8(m_) = (u8)((edx & 0xffu)); }
  /* 1030502d call dword ptr [0x1030902c] */ { const u32 m_ = (u32)(0x1030902cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10305033u; SAVEALL; call_ind(c, t_); RETCHK(0x10305033u, 0x1030502du); LOADALL; }
  /* 10305033 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305035 jne 0x10305047 */ if (!ZF_) goto L_10305047;
  /* 10305037 lea eax, [ebp - 0x80] */ eax = (u32)((u32)(ebp + 0xffffff80u));
  /* 1030503a push 0x103091c0 */ { u32 v_ = 0x103091c0u; esp -= 4; M32(esp) = v_; }
  /* 1030503f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10305040 call 0x10305f00 */ esp -= 4; M32(esp) = 0x10305045u; SAVEALL; F_10305f00(c); ABI_CHECK(0x10305f00u, 0x10305040u); RETCHK(0x10305045u, 0x10305040u); LOADALL;
  /* 10305045 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10305046 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10305047:;
  /* 10305047 lea edi, [ebp - 0x80] */ edi = (u32)((u32)(ebp + 0xffffff80u));
  /* 1030504a mov eax, edi */ { eax = (u32)(edi); }
  /* 1030504c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030504d call 0x10306000 */ esp -= 4; M32(esp) = 0x10305052u; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x1030504du); RETCHK(0x10305052u, 0x1030504du); LOADALL;
  /* 10305052 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10305053 cmp eax, 0x3c */ { u32 a_ = eax, b_ = 0x3cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305056 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10305057 jbe 0x1030507b */ if ((CF_|ZF_)) goto L_1030507b;
  /* 10305059 mov eax, edi */ { eax = (u32)(edi); }
  /* 1030505b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030505c call 0x10306000 */ esp -= 4; M32(esp) = 0x10305061u; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x1030505cu); RETCHK(0x10305061u, 0x1030505cu); LOADALL;
  /* 10305061 mov edi, eax */ { edi = (u32)(eax); }
  /* 10305063 lea eax, [ebp - 0x80] */ eax = (u32)((u32)(ebp + 0xffffff80u));
  /* 10305066 sub eax, 0x3b */ { u32 a_ = eax, b_ = 0x3bu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10305069 push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 1030506b add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1030506d push 0x103091bc */ { u32 v_ = 0x103091bcu; esp -= 4; M32(esp) = v_; }
  /* 10305072 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305073 call 0x10302a90 */ esp -= 4; M32(esp) = 0x10305078u; SAVEALL; F_10302a90(c); ABI_CHECK(0x10302a90u, 0x10305073u); RETCHK(0x10305078u, 0x10305073u); LOADALL;
  /* 10305078 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_1030507b:;
  /* 1030507b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030507c call 0x10306000 */ esp -= 4; M32(esp) = 0x10305081u; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x1030507cu); RETCHK(0x10305081u, 0x1030507cu); LOADALL;
  /* 10305081 push dword ptr [esi + 0x1030b12c] */ { const u32 m_ = (u32)(esi + 0x1030b12cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10305087 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 10305089 call 0x10306000 */ esp -= 4; M32(esp) = 0x1030508eu; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x10305089u); RETCHK(0x1030508eu, 0x10305089u); LOADALL;
  /* 1030508e lea eax, [ebx + eax + 0x1c] */ eax = (u32)((u32)(ebx + eax + 0x1cu));
  /* 10305092 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10305093 add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10305096 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10305097 and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030509a call 0x10304df0 */ esp -= 4; M32(esp) = 0x1030509fu; SAVEALL; F_10304df0(c); ABI_CHECK(0x10304df0u, 0x1030509au); RETCHK(0x1030509fu, 0x1030509au); LOADALL;
  /* 1030509f mov ebx, esp */ { ebx = (u32)(esp); }
  /* 103050a1 push 0x10309850 */ { u32 v_ = 0x10309850u; esp -= 4; M32(esp) = v_; }
  /* 103050a6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103050a7 call 0x10305f00 */ esp -= 4; M32(esp) = 0x103050acu; SAVEALL; F_10305f00(c); ABI_CHECK(0x10305f00u, 0x103050a7u); RETCHK(0x103050acu, 0x103050a7u); LOADALL;
  /* 103050ac push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103050ad push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103050ae call 0x10305f10 */ esp -= 4; M32(esp) = 0x103050b3u; SAVEALL; F_10305f10(c); ABI_CHECK(0x10305f10u, 0x103050aeu); RETCHK(0x103050b3u, 0x103050aeu); LOADALL;
  /* 103050b3 push 0x103091b8 */ { u32 v_ = 0x103091b8u; esp -= 4; M32(esp) = v_; }
  /* 103050b8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103050b9 call 0x10305f10 */ esp -= 4; M32(esp) = 0x103050beu; SAVEALL; F_10305f10(c); ABI_CHECK(0x10305f10u, 0x103050b9u); RETCHK(0x103050beu, 0x103050b9u); LOADALL;
  /* 103050be push dword ptr [esi + 0x1030b12c] */ { const u32 m_ = (u32)(esi + 0x1030b12cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103050c4 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103050c5 call 0x10305f10 */ esp -= 4; M32(esp) = 0x103050cau; SAVEALL; F_10305f10(c); ABI_CHECK(0x10305f10u, 0x103050c5u); RETCHK(0x103050cau, 0x103050c5u); LOADALL;
  /* 103050ca push 0x12010 */ { u32 v_ = 0x12010u; esp -= 4; M32(esp) = v_; }
  /* 103050cf push 0x10309184 */ { u32 v_ = 0x10309184u; esp -= 4; M32(esp) = v_; }
  /* 103050d4 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103050d5 call 0x10305e03 */ esp -= 4; M32(esp) = 0x103050dau; SAVEALL; F_10305e03(c); ABI_CHECK(0x10305e03u, 0x103050d5u); RETCHK(0x103050dau, 0x103050d5u); LOADALL;
  /* 103050da add esp, 0x2c */ { u32 a_ = esp, b_ = 0x2cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103050dd jmp 0x10305107 */ goto L_10305107;
L_103050df:;
  /* 103050df push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103050e0 lea eax, [ebp + 0x94] */ eax = (u32)((u32)(ebp + 0x94u));
  /* 103050e6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103050e7 lea esi, [esi + 0x1030b12c] */ esi = (u32)((u32)(esi + 0x1030b12cu));
  /* 103050ed push dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103050ef call 0x10306000 */ esp -= 4; M32(esp) = 0x103050f4u; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x103050efu); RETCHK(0x103050f4u, 0x103050efu); LOADALL;
  /* 103050f4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103050f5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103050f6 push dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103050f8 push -0xc */ { u32 v_ = 0xfffffff4u; esp -= 4; M32(esp) = v_; }
  /* 103050fa call dword ptr [0x10309060] */ { const u32 m_ = (u32)(0x10309060u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10305100u; SAVEALL; call_ind(c, t_); RETCHK(0x10305100u, 0x103050fau); LOADALL; }
  /* 10305100 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10305101 call dword ptr [0x10309090] */ { const u32 m_ = (u32)(0x10309090u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10305107u; SAVEALL; call_ind(c, t_); RETCHK(0x10305107u, 0x10305101u); LOADALL; }
L_10305107:;
  /* 10305107 lea esp, [ebp - 0x8c] */ esp = (u32)((u32)(ebp + 0xffffff74u));
  /* 1030510d mov ecx, dword ptr [ebp + 0x88] */ { const u32 m_ = (u32)(ebp + 0x88u); ecx = (u32)(M32(m_)); }
  /* 10305113 call 0x10302a7d */ esp -= 4; M32(esp) = 0x10305118u; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x10305113u); RETCHK(0x10305118u, 0x10305113u); LOADALL;
  /* 10305118 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305119 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030511a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030511b add ebp, 0x8c */ { u32 a_ = ebp, b_ = 0x8cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebp = (u32)(r_); }
  /* 10305121 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10305122 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10305123(CPU *c) {
  NATIVE_HOOK(0x10305123u) REGS; LOADALL;
L_10305123:;
  /* 10305123 mov eax, dword ptr [0x1030b930] */ { const u32 m_ = (u32)(0x1030b930u); eax = (u32)(M32(m_)); }
  /* 10305128 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030512b je 0x1030513a */ if (ZF_) goto L_1030513a;
  /* 1030512d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030512f jne 0x1030515b */ if (!ZF_) goto L_1030515b;
  /* 10305131 cmp dword ptr [0x1030b934], 1 */ { const u32 m_ = (u32)(0x1030b934u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305138 jne 0x1030515b */ if (!ZF_) goto L_1030515b;
L_1030513a:;
  /* 1030513a push 0xfc */ { u32 v_ = 0xfcu; esp -= 4; M32(esp) = v_; }
  /* 1030513f call 0x10304fac */ esp -= 4; M32(esp) = 0x10305144u; SAVEALL; F_10304fac(c); ABI_CHECK(0x10304facu, 0x1030513fu); RETCHK(0x10305144u, 0x1030513fu); LOADALL;
  /* 10305144 mov eax, dword ptr [0x1030baa4] */ { const u32 m_ = (u32)(0x1030baa4u); eax = (u32)(M32(m_)); }
  /* 10305149 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030514b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030514c je 0x10305150 */ if (ZF_) goto L_10305150;
  /* 1030514e call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10305150u; SAVEALL; call_ind(c, t_); RETCHK(0x10305150u, 0x1030514eu); LOADALL; }
L_10305150:;
  /* 10305150 push 0xff */ { u32 v_ = 0xffu; esp -= 4; M32(esp) = v_; }
  /* 10305155 call 0x10304fac */ esp -= 4; M32(esp) = 0x1030515au; SAVEALL; F_10304fac(c); ABI_CHECK(0x10304facu, 0x10305155u); RETCHK(0x1030515au, 0x10305155u); LOADALL;
  /* 1030515a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030515b:;
  /* 1030515b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030515c(CPU *c) {
  NATIVE_HOOK(0x1030515cu) REGS; LOADALL;
L_1030515c:;
  /* 1030515c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030515d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030515e xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10305160 mov edi, 0x1030baa8 */ { edi = (u32)(0x1030baa8u); }
L_10305165:;
  /* 10305165 cmp dword ptr [esi*8 + 0x1030b1c4], 1 */ { const u32 m_ = (u32)(esi * 8u + 0x1030b1c4u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030516d jne 0x1030518d */ if (!ZF_) goto L_1030518d;
  /* 1030516f lea eax, [esi*8 + 0x1030b1c0] */ eax = (u32)((u32)(esi * 8u + 0x1030b1c0u));
  /* 10305176 mov dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edi); }
  /* 10305178 push 0xfa0 */ { u32 v_ = 0xfa0u; esp -= 4; M32(esp) = v_; }
  /* 1030517d push dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030517f add edi, 0x18 */ { u32 a_ = edi, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10305182 call 0x10306f90 */ esp -= 4; M32(esp) = 0x10305187u; SAVEALL; F_10306f90(c); ABI_CHECK(0x10306f90u, 0x10305182u); RETCHK(0x10305187u, 0x10305182u); LOADALL;
  /* 10305187 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305189 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030518a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030518b je 0x10305199 */ if (ZF_) goto L_10305199;
L_1030518d:;
  /* 1030518d inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030518e cmp esi, 0x24 */ { u32 a_ = esi, b_ = 0x24u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305191 jl 0x10305165 */ if (LT_) goto L_10305165;
  /* 10305193 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305195 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10305196:;
  /* 10305196 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305197 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10305198 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10305199:;
  /* 10305199 and dword ptr [esi*8 + 0x1030b1c0], 0 */ { const u32 m_ = (u32)(esi * 8u + 0x1030b1c0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103051a1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103051a3 jmp 0x10305196 */ goto L_10305196;
}

void F_103051fa(CPU *c) {
  NATIVE_HOOK(0x103051fau) REGS; LOADALL;
L_103051fa:;
  /* 103051fa push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103051fb mov ebp, esp */ { ebp = (u32)(esp); }
  /* 103051fd mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10305200 push dword ptr [eax*8 + 0x1030b1c0] */ { const u32 m_ = (u32)(eax * 8u + 0x1030b1c0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10305207 call dword ptr [0x10309094] */ { const u32 m_ = (u32)(0x10309094u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030520du; SAVEALL; call_ind(c, t_); RETCHK(0x1030520du, 0x10305207u); LOADALL; }
  /* 1030520d pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1030520e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030520f(CPU *c) {
  NATIVE_HOOK(0x1030520fu) REGS; LOADALL;
L_1030520f:;
  /* 1030520f push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10305211 push 0x10309870 */ { u32 v_ = 0x10309870u; esp -= 4; M32(esp) = v_; }
  /* 10305216 call 0x10303548 */ esp -= 4; M32(esp) = 0x1030521bu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10305216u); RETCHK(0x1030521bu, 0x10305216u); LOADALL;
  /* 1030521b mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1030521e lea esi, [esi*8 + 0x1030b1c0] */ esi = (u32)((u32)(esi * 8u + 0x1030b1c0u));
  /* 10305225 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10305227 cmp dword ptr [esi], ebx */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305229 jne 0x1030529d */ if (!ZF_) goto L_1030529d;
  /* 1030522b push 0x18 */ { u32 v_ = 0x18u; esp -= 4; M32(esp) = v_; }
  /* 1030522d call 0x10303744 */ esp -= 4; M32(esp) = 0x10305232u; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x1030522du); RETCHK(0x10305232u, 0x1030522du); LOADALL;
  /* 10305232 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10305233 mov edi, eax */ { edi = (u32)(eax); }
  /* 10305235 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305237 jne 0x10305246 */ if (!ZF_) goto L_10305246;
  /* 10305239 call 0x1030735d */ esp -= 4; M32(esp) = 0x1030523eu; SAVEALL; F_1030735d(c); ABI_CHECK(0x1030735du, 0x10305239u); RETCHK(0x1030523eu, 0x10305239u); LOADALL;
  /* 1030523e mov dword ptr [eax], 0xc */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0xcu); }
  /* 10305244 jmp 0x10305285 */ goto L_10305285;
L_10305246:;
  /* 10305246 push 0xa */ { u32 v_ = 0xau; esp -= 4; M32(esp) = v_; }
  /* 10305248 call 0x103052af */ esp -= 4; M32(esp) = 0x1030524du; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x10305248u); RETCHK(0x1030524du, 0x10305248u); LOADALL;
  /* 1030524d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030524e mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 10305251 cmp dword ptr [esi], ebx */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305253 jne 0x1030528d */ if (!ZF_) goto L_1030528d;
  /* 10305255 push 0xfa0 */ { u32 v_ = 0xfa0u; esp -= 4; M32(esp) = v_; }
  /* 1030525a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030525b call 0x10306f90 */ esp -= 4; M32(esp) = 0x10305260u; SAVEALL; F_10306f90(c); ABI_CHECK(0x10306f90u, 0x1030525bu); RETCHK(0x10305260u, 0x1030525bu); LOADALL;
  /* 10305260 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10305261 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10305262 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305264 jne 0x10305289 */ if (!ZF_) goto L_10305289;
  /* 10305266 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305267 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030526cu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10305267u); RETCHK(0x1030526cu, 0x10305267u); LOADALL;
  /* 1030526c call 0x1030735d */ esp -= 4; M32(esp) = 0x10305271u; SAVEALL; F_1030735d(c); ABI_CHECK(0x1030735du, 0x1030526cu); RETCHK(0x10305271u, 0x1030526cu); LOADALL;
  /* 10305271 mov dword ptr [eax], 0xc */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0xcu); }
  /* 10305277 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10305279 lea eax, [ebp - 0x10] */ eax = (u32)((u32)(ebp + 0xfffffff0u));
  /* 1030527c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030527d call 0x10302fe2 */ esp -= 4; M32(esp) = 0x10305282u; SAVEALL; F_10302fe2(c); ABI_CHECK(0x10302fe2u, 0x1030527du); RETCHK(0x10305282u, 0x1030527du); LOADALL;
  /* 10305282 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10305285:;
  /* 10305285 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305287 jmp 0x103052a0 */ goto L_103052a0;
L_10305289:;
  /* 10305289 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 1030528b jmp 0x10305294 */ goto L_10305294;
L_1030528d:;
  /* 1030528d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030528e call 0x10303326 */ esp -= 4; M32(esp) = 0x10305293u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030528eu); RETCHK(0x10305293u, 0x1030528eu); LOADALL;
  /* 10305293 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10305294:;
  /* 10305294 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305298 call 0x103052a6 */ esp -= 4; M32(esp) = 0x1030529du; SAVEALL; F_103052a6(c); ABI_CHECK(0x103052a6u, 0x10305298u); RETCHK(0x1030529du, 0x10305298u); LOADALL;
L_1030529d:;
  /* 1030529d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030529f inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_103052a0:;
  /* 103052a0 call 0x10303583 */ esp -= 4; M32(esp) = 0x103052a5u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x103052a0u); RETCHK(0x103052a5u, 0x103052a0u); LOADALL;
  /* 103052a5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103052a6(CPU *c) {
  NATIVE_HOOK(0x103052a6u) REGS; LOADALL;
L_103052a6:;
  /* 103052a6 push 0xa */ { u32 v_ = 0xau; esp -= 4; M32(esp) = v_; }
  /* 103052a8 call 0x103051fa */ esp -= 4; M32(esp) = 0x103052adu; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x103052a8u); RETCHK(0x103052adu, 0x103052a8u); LOADALL;
  /* 103052ad pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103052ae ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103052af(CPU *c) {
  NATIVE_HOOK(0x103052afu) REGS; LOADALL;
L_103052af:;
  /* 103052af push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103052b0 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 103052b2 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103052b5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103052b6 lea esi, [eax*8 + 0x1030b1c0] */ esi = (u32)((u32)(eax * 8u + 0x1030b1c0u));
  /* 103052bd cmp dword ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103052c0 jne 0x103052d5 */ if (!ZF_) goto L_103052d5;
  /* 103052c2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103052c3 call 0x1030520f */ esp -= 4; M32(esp) = 0x103052c8u; SAVEALL; F_1030520f(c); ABI_CHECK(0x1030520fu, 0x103052c3u); RETCHK(0x103052c8u, 0x103052c3u); LOADALL;
  /* 103052c8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103052ca pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103052cb jne 0x103052d5 */ if (!ZF_) goto L_103052d5;
  /* 103052cd push 0x11 */ { u32 v_ = 0x11u; esp -= 4; M32(esp) = v_; }
  /* 103052cf call 0x103032f3 */ esp -= 4; M32(esp) = 0x103052d4u; SAVEALL; F_103032f3(c); ABI_CHECK(0x103032f3u, 0x103052cfu); RETCHK(0x103052d4u, 0x103052cfu); LOADALL;
  /* 103052d4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103052d5:;
  /* 103052d5 push dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103052d7 call dword ptr [0x10309098] */ { const u32 m_ = (u32)(0x10309098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103052ddu; SAVEALL; call_ind(c, t_); RETCHK(0x103052ddu, 0x103052d7u); LOADALL; }
  /* 103052dd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103052de pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103052df ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103052e0(CPU *c) {
  NATIVE_HOOK(0x103052e0u) REGS; LOADALL;
L_103052e0:;
  /* 103052e0 push 0x140 */ { u32 v_ = 0x140u; esp -= 4; M32(esp) = v_; }
  /* 103052e5 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 103052e7 push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103052ed call dword ptr [0x10309030] */ { const u32 m_ = (u32)(0x10309030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103052f3u; SAVEALL; call_ind(c, t_); RETCHK(0x103052f3u, 0x103052edu); LOADALL; }
  /* 103052f3 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103052f5 mov dword ptr [0x1030c028], eax */ { const u32 m_ = (u32)(0x1030c028u); M32(m_) = (u32)(eax); }
  /* 103052fa jne 0x103052fd */ if (!ZF_) goto L_103052fd;
  /* 103052fc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103052fd:;
  /* 103052fd mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305301 and dword ptr [0x1030c020], 0 */ { const u32 m_ = (u32)(0x1030c020u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305308 and dword ptr [0x1030c024], 0 */ { const u32 m_ = (u32)(0x1030c024u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030530f mov dword ptr [0x1030c030], eax */ { const u32 m_ = (u32)(0x1030c030u); M32(m_) = (u32)(eax); }
  /* 10305314 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305316 mov dword ptr [0x1030c02c], ecx */ { const u32 m_ = (u32)(0x1030c02cu); M32(m_) = (u32)(ecx); }
  /* 1030531c mov dword ptr [0x1030c034], 0x10 */ { const u32 m_ = (u32)(0x1030c034u); M32(m_) = (u32)(0x10u); }
  /* 10305326 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10305327 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10305328(CPU *c) {
  NATIVE_HOOK(0x10305328u) REGS; LOADALL;
L_10305328:;
  /* 10305328 mov eax, dword ptr [0x1030c024] */ { const u32 m_ = (u32)(0x1030c024u); eax = (u32)(M32(m_)); }
  /* 1030532d lea ecx, [eax + eax*4] */ ecx = (u32)((u32)(eax + eax * 4u));
  /* 10305330 mov eax, dword ptr [0x1030c028] */ { const u32 m_ = (u32)(0x1030c028u); eax = (u32)(M32(m_)); }
  /* 10305335 lea ecx, [eax + ecx*4] */ ecx = (u32)((u32)(eax + ecx * 4u));
  /* 10305338 jmp 0x1030534c */ goto L_1030534c;
L_1030533a:;
  /* 1030533a mov edx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); edx = (u32)(M32(m_)); }
  /* 1030533e sub edx, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10305341 cmp edx, 0x100000 */ { u32 a_ = edx, b_ = 0x100000u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305347 jb 0x10305352 */ if (CF_) goto L_10305352;
  /* 10305349 add eax, 0x14 */ { u32 a_ = eax, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
L_1030534c:;
  /* 1030534c cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030534e jb 0x1030533a */ if (CF_) goto L_1030533a;
  /* 10305350 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10305352:;
  /* 10305352 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10305353(CPU *c) {
  NATIVE_HOOK(0x10305353u) REGS; LOADALL;
L_10305353:;
  /* 10305353 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10305354 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10305356 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10305359 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1030535c mov eax, dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); eax = (u32)(M32(m_)); }
  /* 1030535f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10305360 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10305363 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305364 mov edi, esi */ { edi = (u32)(esi); }
  /* 10305366 sub edi, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10305369 add esi, -4 */ { u32 a_ = esi, b_ = 0xfffffffcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1030536c shr edi, 0xf */ { u32 n_ = (15u) & 31u; if (n_) { u32 a_ = edi; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edi = (u32)(r_); } }
  /* 1030536f mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10305371 imul ecx, ecx, 0x204 */ { s64 p_ = (s64)(s32)ecx * (s64)(s32)0x204u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; ecx = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 10305377 lea ecx, [ecx + eax + 0x144] */ ecx = (u32)((u32)(ecx + eax + 0x144u));
  /* 1030537e mov dword ptr [ebp - 0x10], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); M32(m_) = (u32)(ecx); }
  /* 10305381 mov ecx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M32(m_)); }
  /* 10305383 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10305384 test cl, 1 */ { u32 a_ = (ecx & 0xffu), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305387 mov dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 1030538a jne 0x10305667 */ if (!ZF_) goto L_10305667;
  /* 10305390 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10305391 lea ebx, [ecx + esi] */ ebx = (u32)((u32)(ecx + esi));
  /* 10305394 mov edx, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); edx = (u32)(M32(m_)); }
  /* 10305396 mov dword ptr [ebp - 0xc], edx */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); M32(m_) = (u32)(edx); }
  /* 10305399 mov edx, dword ptr [esi - 4] */ { const u32 m_ = (u32)(esi + 0xfffffffcu); edx = (u32)(M32(m_)); }
  /* 1030539c mov dword ptr [ebp - 8], edx */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(edx); }
  /* 1030539f mov edx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); edx = (u32)(M32(m_)); }
  /* 103053a2 test dl, 1 */ { u32 a_ = (edx & 0xffu), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 103053a5 mov dword ptr [ebp + 0xc], ebx */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(ebx); }
  /* 103053a8 jne 0x1030541e */ if (!ZF_) goto L_1030541e;
  /* 103053aa sar edx, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = edx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 103053ad dec edx */ { u32 a_ = edx; u32 r_ = (a_ - 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103053ae cmp edx, 0x3f */ { u32 a_ = edx, b_ = 0x3fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103053b1 jbe 0x103053b6 */ if ((CF_|ZF_)) goto L_103053b6;
  /* 103053b3 push 0x3f */ { u32 v_ = 0x3fu; esp -= 4; M32(esp) = v_; }
  /* 103053b5 pop edx */ { u32 v_ = M32(esp); esp += 4; edx = (u32)(v_); }
L_103053b6:;
  /* 103053b6 mov ecx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103053b9 cmp ecx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103053bc jne 0x10305400 */ if (!ZF_) goto L_10305400;
  /* 103053be cmp edx, 0x20 */ { u32 a_ = edx, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103053c1 mov ebx, 0x80000000 */ { ebx = (u32)(0x80000000u); }
  /* 103053c6 jae 0x103053e1 */ if (!CF_) goto L_103053e1;
  /* 103053c8 mov ecx, edx */ { ecx = (u32)(edx); }
  /* 103053ca shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 103053cc lea ecx, [edx + eax + 4] */ ecx = (u32)((u32)(edx + eax + 0x4u));
  /* 103053d0 not ebx */ { ebx = (u32)(~ebx & 0xffffffffu); }
  /* 103053d2 and dword ptr [eax + edi*4 + 0x44], ebx */ { const u32 m_ = (u32)(eax + edi * 4u + 0x44u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103053d6 dec byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 103053d8 jne 0x103053fd */ if (!ZF_) goto L_103053fd;
  /* 103053da mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103053dd and dword ptr [ecx], ebx */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103053df jmp 0x103053fd */ goto L_103053fd;
L_103053e1:;
  /* 103053e1 lea ecx, [edx - 0x20] */ ecx = (u32)((u32)(edx + 0xffffffe0u));
  /* 103053e4 shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 103053e6 lea ecx, [edx + eax + 4] */ ecx = (u32)((u32)(edx + eax + 0x4u));
  /* 103053ea not ebx */ { ebx = (u32)(~ebx & 0xffffffffu); }
  /* 103053ec and dword ptr [eax + edi*4 + 0xc4], ebx */ { const u32 m_ = (u32)(eax + edi * 4u + 0xc4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103053f3 dec byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 103053f5 jne 0x103053fd */ if (!ZF_) goto L_103053fd;
  /* 103053f7 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103053fa and dword ptr [ecx + 4], ebx */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_103053fd:;
  /* 103053fd mov ebx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ebx = (u32)(M32(m_)); }
L_10305400:;
  /* 10305400 mov edx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edx = (u32)(M32(m_)); }
  /* 10305403 mov ebx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ebx = (u32)(M32(m_)); }
  /* 10305406 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10305409 add ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1030540c mov dword ptr [edx + 4], ebx */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(ebx); }
  /* 1030540f mov edx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10305412 mov ebx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ebx = (u32)(M32(m_)); }
  /* 10305415 mov edx, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); edx = (u32)(M32(m_)); }
  /* 10305418 mov dword ptr [ebx + 8], edx */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(edx); }
  /* 1030541b mov dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ecx); }
L_1030541e:;
  /* 1030541e mov edx, ecx */ { edx = (u32)(ecx); }
  /* 10305420 sar edx, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = edx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 10305423 dec edx */ { u32 a_ = edx; u32 r_ = (a_ - 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10305424 cmp edx, 0x3f */ { u32 a_ = edx, b_ = 0x3fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305427 jbe 0x1030542c */ if ((CF_|ZF_)) goto L_1030542c;
  /* 10305429 push 0x3f */ { u32 v_ = 0x3fu; esp -= 4; M32(esp) = v_; }
  /* 1030542b pop edx */ { u32 v_ = M32(esp); esp += 4; edx = (u32)(v_); }
L_1030542c:;
  /* 1030542c mov ebx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); ebx = (u32)(M32(m_)); }
  /* 1030542f and ebx, 1 */ { u32 a_ = ebx, b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10305432 mov dword ptr [ebp - 0xc], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); M32(m_) = (u32)(ebx); }
  /* 10305435 jne 0x103054ca */ if (!ZF_) goto L_103054ca;
  /* 1030543b sub esi, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1030543e mov ebx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); ebx = (u32)(M32(m_)); }
  /* 10305441 sar ebx, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = ebx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 10305444 push 0x3f */ { u32 v_ = 0x3fu; esp -= 4; M32(esp) = v_; }
  /* 10305446 mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
  /* 10305449 dec ebx */ { u32 a_ = ebx; u32 r_ = (a_ - 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030544a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030544b cmp ebx, esi */ { u32 a_ = ebx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030544d jbe 0x10305451 */ if ((CF_|ZF_)) goto L_10305451;
  /* 1030544f mov ebx, esi */ { ebx = (u32)(esi); }
L_10305451:;
  /* 10305451 add ecx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305454 mov edx, ecx */ { edx = (u32)(ecx); }
  /* 10305456 sar edx, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = edx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 10305459 dec edx */ { u32 a_ = edx; u32 r_ = (a_ - 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030545a cmp edx, esi */ { u32 a_ = edx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030545c mov dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 1030545f jbe 0x10305463 */ if ((CF_|ZF_)) goto L_10305463;
  /* 10305461 mov edx, esi */ { edx = (u32)(esi); }
L_10305463:;
  /* 10305463 cmp ebx, edx */ { u32 a_ = ebx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305465 je 0x103054c5 */ if (ZF_) goto L_103054c5;
  /* 10305467 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1030546a mov esi, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); esi = (u32)(M32(m_)); }
  /* 1030546d cmp esi, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305470 jne 0x103054ad */ if (!ZF_) goto L_103054ad;
  /* 10305472 cmp ebx, 0x20 */ { u32 a_ = ebx, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305475 mov esi, 0x80000000 */ { esi = (u32)(0x80000000u); }
  /* 1030547a jae 0x10305493 */ if (!CF_) goto L_10305493;
  /* 1030547c mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 1030547e shr esi, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = esi; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 10305480 not esi */ { esi = (u32)(~esi & 0xffffffffu); }
  /* 10305482 and dword ptr [eax + edi*4 + 0x44], esi */ { const u32 m_ = (u32)(eax + edi * 4u + 0x44u); u32 a_ = M32(m_), b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305486 dec byte ptr [ebx + eax + 4] */ { const u32 m_ = (u32)(ebx + eax + 0x4u); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 1030548a jne 0x103054ad */ if (!ZF_) goto L_103054ad;
  /* 1030548c mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1030548f and dword ptr [ecx], esi */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305491 jmp 0x103054ad */ goto L_103054ad;
L_10305493:;
  /* 10305493 lea ecx, [ebx - 0x20] */ ecx = (u32)((u32)(ebx + 0xffffffe0u));
  /* 10305496 shr esi, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = esi; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 10305498 not esi */ { esi = (u32)(~esi & 0xffffffffu); }
  /* 1030549a and dword ptr [eax + edi*4 + 0xc4], esi */ { const u32 m_ = (u32)(eax + edi * 4u + 0xc4u); u32 a_ = M32(m_), b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103054a1 dec byte ptr [ebx + eax + 4] */ { const u32 m_ = (u32)(ebx + eax + 0x4u); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 103054a5 jne 0x103054ad */ if (!ZF_) goto L_103054ad;
  /* 103054a7 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103054aa and dword ptr [ecx + 4], esi */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_103054ad:;
  /* 103054ad mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 103054b0 mov esi, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); esi = (u32)(M32(m_)); }
  /* 103054b3 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103054b6 mov dword ptr [esi + 4], ecx */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(ecx); }
  /* 103054b9 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 103054bc mov esi, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); esi = (u32)(M32(m_)); }
  /* 103054bf mov ecx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103054c2 mov dword ptr [esi + 8], ecx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ecx); }
L_103054c5:;
  /* 103054c5 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 103054c8 jmp 0x103054cd */ goto L_103054cd;
L_103054ca:;
  /* 103054ca mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
L_103054cd:;
  /* 103054cd cmp dword ptr [ebp - 0xc], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103054d1 jne 0x103054db */ if (!ZF_) goto L_103054db;
  /* 103054d3 cmp ebx, edx */ { u32 a_ = ebx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103054d5 je 0x1030555b */ if (ZF_) goto L_1030555b;
L_103054db:;
  /* 103054db mov ecx, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); ecx = (u32)(M32(m_)); }
  /* 103054de lea ecx, [ecx + edx*8] */ ecx = (u32)((u32)(ecx + edx * 8u));
  /* 103054e1 mov ebx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ebx = (u32)(M32(m_)); }
  /* 103054e4 mov dword ptr [esi + 8], ecx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ecx); }
  /* 103054e7 mov dword ptr [esi + 4], ebx */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(ebx); }
  /* 103054ea mov dword ptr [ecx + 4], esi */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(esi); }
  /* 103054ed mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103054f0 mov dword ptr [ecx + 8], esi */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(esi); }
  /* 103054f3 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103054f6 cmp ecx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103054f9 jne 0x1030555b */ if (!ZF_) goto L_1030555b;
  /* 103054fb mov cl, byte ptr [edx + eax + 4] */ { const u32 m_ = (u32)(edx + eax + 0x4u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103054ff mov byte ptr [ebp + 0xf], cl */ { const u32 m_ = (u32)(ebp + 0xfu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10305502 inc cl */ { u32 a_ = (ecx & 0xffu); u32 r_ = (a_ + 1u) & 0xffu; ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); SETF(OP_INC, a_, 1, r_, 1); }
  /* 10305504 cmp edx, 0x20 */ { u32 a_ = edx, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305507 mov byte ptr [edx + eax + 4], cl */ { const u32 m_ = (u32)(edx + eax + 0x4u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1030550b jae 0x10305532 */ if (!CF_) goto L_10305532;
  /* 1030550d cmp byte ptr [ebp + 0xf], 0 */ { const u32 m_ = (u32)(ebp + 0xfu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10305511 jne 0x10305521 */ if (!ZF_) goto L_10305521;
  /* 10305513 mov ecx, edx */ { ecx = (u32)(edx); }
  /* 10305515 mov ebx, 0x80000000 */ { ebx = (u32)(0x80000000u); }
  /* 1030551a shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 1030551c mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1030551f or dword ptr [ecx], ebx */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305521:;
  /* 10305521 mov ebx, 0x80000000 */ { ebx = (u32)(0x80000000u); }
  /* 10305526 mov ecx, edx */ { ecx = (u32)(edx); }
  /* 10305528 shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 1030552a lea eax, [eax + edi*4 + 0x44] */ eax = (u32)((u32)(eax + edi * 4u + 0x44u));
  /* 1030552e or dword ptr [eax], ebx */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305530 jmp 0x1030555b */ goto L_1030555b;
L_10305532:;
  /* 10305532 cmp byte ptr [ebp + 0xf], 0 */ { const u32 m_ = (u32)(ebp + 0xfu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10305536 jne 0x10305548 */ if (!ZF_) goto L_10305548;
  /* 10305538 lea ecx, [edx - 0x20] */ ecx = (u32)((u32)(edx + 0xffffffe0u));
  /* 1030553b mov ebx, 0x80000000 */ { ebx = (u32)(0x80000000u); }
  /* 10305540 shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 10305542 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10305545 or dword ptr [ecx + 4], ebx */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305548:;
  /* 10305548 lea ecx, [edx - 0x20] */ ecx = (u32)((u32)(edx + 0xffffffe0u));
  /* 1030554b mov edx, 0x80000000 */ { edx = (u32)(0x80000000u); }
  /* 10305550 shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 10305552 lea eax, [eax + edi*4 + 0xc4] */ eax = (u32)((u32)(eax + edi * 4u + 0xc4u));
  /* 10305559 or dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1030555b:;
  /* 1030555b mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 1030555e mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10305560 mov dword ptr [eax + esi - 4], eax */ { const u32 m_ = (u32)(eax + esi + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10305564 mov eax, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 10305567 dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10305569 jne 0x10305666 */ if (!ZF_) goto L_10305666;
  /* 1030556f mov eax, dword ptr [0x1030c020] */ { const u32 m_ = (u32)(0x1030c020u); eax = (u32)(M32(m_)); }
  /* 10305574 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305576 je 0x10305658 */ if (ZF_) goto L_10305658;
  /* 1030557c mov ecx, dword ptr [0x1030c038] */ { const u32 m_ = (u32)(0x1030c038u); ecx = (u32)(M32(m_)); }
  /* 10305582 mov esi, dword ptr [0x10309000] */ { const u32 m_ = (u32)(0x10309000u); esi = (u32)(M32(m_)); }
  /* 10305588 push 0x4000 */ { u32 v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
  /* 1030558d shl ecx, 0xf */ { u32 n_ = (15u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10305590 add ecx, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305593 mov ebx, 0x8000 */ { ebx = (u32)(0x8000u); }
  /* 10305598 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10305599 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030559a call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1030559cu; SAVEALL; call_ind(c, t_); RETCHK(0x1030559cu, 0x1030559au); LOADALL; }
  /* 1030559c mov ecx, dword ptr [0x1030c038] */ { const u32 m_ = (u32)(0x1030c038u); ecx = (u32)(M32(m_)); }
  /* 103055a2 mov eax, dword ptr [0x1030c020] */ { const u32 m_ = (u32)(0x1030c020u); eax = (u32)(M32(m_)); }
  /* 103055a7 mov edx, 0x80000000 */ { edx = (u32)(0x80000000u); }
  /* 103055ac shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 103055ae or dword ptr [eax + 8], edx */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = M32(m_), b_ = edx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103055b1 mov eax, dword ptr [0x1030c020] */ { const u32 m_ = (u32)(0x1030c020u); eax = (u32)(M32(m_)); }
  /* 103055b6 mov eax, dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); eax = (u32)(M32(m_)); }
  /* 103055b9 mov ecx, dword ptr [0x1030c038] */ { const u32 m_ = (u32)(0x1030c038u); ecx = (u32)(M32(m_)); }
  /* 103055bf and dword ptr [eax + ecx*4 + 0xc4], 0 */ { const u32 m_ = (u32)(eax + ecx * 4u + 0xc4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103055c7 mov eax, dword ptr [0x1030c020] */ { const u32 m_ = (u32)(0x1030c020u); eax = (u32)(M32(m_)); }
  /* 103055cc mov eax, dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); eax = (u32)(M32(m_)); }
  /* 103055cf dec byte ptr [eax + 0x43] */ { const u32 m_ = (u32)(eax + 0x43u); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 103055d2 mov eax, dword ptr [0x1030c020] */ { const u32 m_ = (u32)(0x1030c020u); eax = (u32)(M32(m_)); }
  /* 103055d7 mov ecx, dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); ecx = (u32)(M32(m_)); }
  /* 103055da cmp byte ptr [ecx + 0x43], 0 */ { const u32 m_ = (u32)(ecx + 0x43u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103055de jne 0x103055e9 */ if (!ZF_) goto L_103055e9;
  /* 103055e0 and dword ptr [eax + 4], 0xfffffffe */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = 0xfffffffeu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103055e4 mov eax, dword ptr [0x1030c020] */ { const u32 m_ = (u32)(0x1030c020u); eax = (u32)(M32(m_)); }
L_103055e9:;
  /* 103055e9 cmp dword ptr [eax + 8], -1 */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103055ed jne 0x10305658 */ if (!ZF_) goto L_10305658;
  /* 103055ef push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103055f0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 103055f2 push dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103055f5 call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x103055f7u; SAVEALL; call_ind(c, t_); RETCHK(0x103055f7u, 0x103055f5u); LOADALL; }
  /* 103055f7 mov eax, dword ptr [0x1030c020] */ { const u32 m_ = (u32)(0x1030c020u); eax = (u32)(M32(m_)); }
  /* 103055fc push dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103055ff push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10305601 push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10305607 call dword ptr [0x10309018] */ { const u32 m_ = (u32)(0x10309018u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030560du; SAVEALL; call_ind(c, t_); RETCHK(0x1030560du, 0x10305607u); LOADALL; }
  /* 1030560d mov eax, dword ptr [0x1030c024] */ { const u32 m_ = (u32)(0x1030c024u); eax = (u32)(M32(m_)); }
  /* 10305612 mov edx, dword ptr [0x1030c028] */ { const u32 m_ = (u32)(0x1030c028u); edx = (u32)(M32(m_)); }
  /* 10305618 lea eax, [eax + eax*4] */ eax = (u32)((u32)(eax + eax * 4u));
  /* 1030561b shl eax, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1030561e mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10305620 mov eax, dword ptr [0x1030c020] */ { const u32 m_ = (u32)(0x1030c020u); eax = (u32)(M32(m_)); }
  /* 10305625 sub ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305627 lea ecx, [ecx + edx - 0x14] */ ecx = (u32)((u32)(ecx + edx + 0xffffffecu));
  /* 1030562b push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030562c lea ecx, [eax + 0x14] */ ecx = (u32)((u32)(eax + 0x14u));
  /* 1030562f push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10305630 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10305631 call 0x10306420 */ esp -= 4; M32(esp) = 0x10305636u; SAVEALL; F_10306420(c); ABI_CHECK(0x10306420u, 0x10305631u); RETCHK(0x10305636u, 0x10305631u); LOADALL;
  /* 10305636 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10305639 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030563c dec dword ptr [0x1030c024] */ { const u32 m_ = (u32)(0x1030c024u); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10305642 cmp eax, dword ptr [0x1030c020] */ { const u32 m_ = (u32)(0x1030c020u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305648 jbe 0x1030564e */ if ((CF_|ZF_)) goto L_1030564e;
  /* 1030564a sub dword ptr [ebp + 8], 0x14 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
L_1030564e:;
  /* 1030564e mov eax, dword ptr [0x1030c028] */ { const u32 m_ = (u32)(0x1030c028u); eax = (u32)(M32(m_)); }
  /* 10305653 mov dword ptr [0x1030c030], eax */ { const u32 m_ = (u32)(0x1030c030u); M32(m_) = (u32)(eax); }
L_10305658:;
  /* 10305658 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030565b mov dword ptr [0x1030c020], eax */ { const u32 m_ = (u32)(0x1030c020u); M32(m_) = (u32)(eax); }
  /* 10305660 mov dword ptr [0x1030c038], edi */ { const u32 m_ = (u32)(0x1030c038u); M32(m_) = (u32)(edi); }
L_10305666:;
  /* 10305666 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_10305667:;
  /* 10305667 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305668 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10305669 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030566a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030566b(CPU *c) {
  NATIVE_HOOK(0x1030566bu) REGS; LOADALL;
L_1030566b:;
  /* 1030566b mov eax, dword ptr [0x1030c024] */ { const u32 m_ = (u32)(0x1030c024u); eax = (u32)(M32(m_)); }
  /* 10305670 mov ecx, dword ptr [0x1030c034] */ { const u32 m_ = (u32)(0x1030c034u); ecx = (u32)(M32(m_)); }
  /* 10305676 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305677 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10305679 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030567b jne 0x103056b1 */ if (!ZF_) goto L_103056b1;
  /* 1030567d lea eax, [ecx + ecx*4 + 0x50] */ eax = (u32)((u32)(ecx + ecx * 4u + 0x50u));
  /* 10305681 shl eax, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10305684 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10305685 push dword ptr [0x1030c028] */ { const u32 m_ = (u32)(0x1030c028u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030568b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030568c push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10305692 call dword ptr [0x103090a0] */ { const u32 m_ = (u32)(0x103090a0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10305698u; SAVEALL; call_ind(c, t_); RETCHK(0x10305698u, 0x10305692u); LOADALL; }
  /* 10305698 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030569a jne 0x103056a0 */ if (!ZF_) goto L_103056a0;
  /* 1030569c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030569e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030569f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103056a0:;
  /* 103056a0 add dword ptr [0x1030c034], 0x10 */ { const u32 m_ = (u32)(0x1030c034u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 103056a7 mov dword ptr [0x1030c028], eax */ { const u32 m_ = (u32)(0x1030c028u); M32(m_) = (u32)(eax); }
  /* 103056ac mov eax, dword ptr [0x1030c024] */ { const u32 m_ = (u32)(0x1030c024u); eax = (u32)(M32(m_)); }
L_103056b1:;
  /* 103056b1 mov ecx, dword ptr [0x1030c028] */ { const u32 m_ = (u32)(0x1030c028u); ecx = (u32)(M32(m_)); }
  /* 103056b7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103056b8 push 0x41c4 */ { u32 v_ = 0x41c4u; esp -= 4; M32(esp) = v_; }
  /* 103056bd push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 103056bf push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103056c5 lea eax, [eax + eax*4] */ eax = (u32)((u32)(eax + eax * 4u));
  /* 103056c8 lea esi, [ecx + eax*4] */ esi = (u32)((u32)(ecx + eax * 4u));
  /* 103056cb call dword ptr [0x10309030] */ { const u32 m_ = (u32)(0x10309030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103056d1u; SAVEALL; call_ind(c, t_); RETCHK(0x103056d1u, 0x103056cbu); LOADALL; }
  /* 103056d1 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103056d3 mov dword ptr [esi + 0x10], eax */ { const u32 m_ = (u32)(esi + 0x10u); M32(m_) = (u32)(eax); }
  /* 103056d6 jne 0x103056dc */ if (!ZF_) goto L_103056dc;
L_103056d8:;
  /* 103056d8 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103056da jmp 0x1030571f */ goto L_1030571f;
L_103056dc:;
  /* 103056dc push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 103056de push 0x2000 */ { u32 v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
  /* 103056e3 push 0x100000 */ { u32 v_ = 0x100000u; esp -= 4; M32(esp) = v_; }
  /* 103056e8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103056e9 call dword ptr [0x1030909c] */ { const u32 m_ = (u32)(0x1030909cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103056efu; SAVEALL; call_ind(c, t_); RETCHK(0x103056efu, 0x103056e9u); LOADALL; }
  /* 103056ef cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103056f1 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 103056f4 jne 0x10305708 */ if (!ZF_) goto L_10305708;
  /* 103056f6 push dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103056f9 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103056fa push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10305700 call dword ptr [0x10309018] */ { const u32 m_ = (u32)(0x10309018u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10305706u; SAVEALL; call_ind(c, t_); RETCHK(0x10305706u, 0x10305700u); LOADALL; }
  /* 10305706 jmp 0x103056d8 */ goto L_103056d8;
L_10305708:;
  /* 10305708 or dword ptr [esi + 8], 0xffffffff */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030570c mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 1030570e mov dword ptr [esi + 4], edi */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(edi); }
  /* 10305711 inc dword ptr [0x1030c024] */ { const u32 m_ = (u32)(0x1030c024u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10305717 mov eax, dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); eax = (u32)(M32(m_)); }
  /* 1030571a or dword ptr [eax], 0xffffffff */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030571d mov eax, esi */ { eax = (u32)(esi); }
L_1030571f:;
  /* 1030571f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10305720 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305721 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10305722(CPU *c) {
  NATIVE_HOOK(0x10305722u) REGS; LOADALL;
L_10305722:;
  /* 10305722 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10305723 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10305725 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10305726 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10305727 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1030572a mov eax, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030572d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1030572e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030572f mov esi, dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); esi = (u32)(M32(m_)); }
  /* 10305732 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305733 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10305735 jmp 0x1030573a */ goto L_1030573a;
L_10305737:;
  /* 10305737 shl eax, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10305739 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1030573a:;
  /* 1030573a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030573c jge 0x10305737 */ if (!LT_) goto L_10305737;
  /* 1030573e mov eax, ebx */ { eax = (u32)(ebx); }
  /* 10305740 imul eax, eax, 0x204 */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0x204u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 10305746 lea eax, [eax + esi + 0x144] */ eax = (u32)((u32)(eax + esi + 0x144u));
  /* 1030574d push 0x3f */ { u32 v_ = 0x3fu; esp -= 4; M32(esp) = v_; }
  /* 1030574f mov dword ptr [ebp - 8], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10305752 pop edx */ { u32 v_ = M32(esp); esp += 4; edx = (u32)(v_); }
L_10305753:;
  /* 10305753 mov dword ptr [eax + 8], eax */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(eax); }
  /* 10305756 mov dword ptr [eax + 4], eax */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(eax); }
  /* 10305759 add eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030575c dec edx */ { u32 a_ = edx; u32 r_ = (a_ - 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030575d jne 0x10305753 */ if (!ZF_) goto L_10305753;
  /* 1030575f push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 10305761 mov edi, ebx */ { edi = (u32)(ebx); }
  /* 10305763 push 0x1000 */ { u32 v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
  /* 10305768 shl edi, 0xf */ { u32 n_ = (15u) & 31u; if (n_) { u32 a_ = edi; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edi = (u32)(r_); } }
  /* 1030576b add edi, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1030576e push 0x8000 */ { u32 v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
  /* 10305773 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305774 call dword ptr [0x1030909c] */ { const u32 m_ = (u32)(0x1030909cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030577au; SAVEALL; call_ind(c, t_); RETCHK(0x1030577au, 0x10305774u); LOADALL; }
  /* 1030577a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030577c jne 0x10305786 */ if (!ZF_) goto L_10305786;
  /* 1030577e or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305781 jmp 0x10305823 */ goto L_10305823;
L_10305786:;
  /* 10305786 lea edx, [edi + 0x7000] */ edx = (u32)((u32)(edi + 0x7000u));
  /* 1030578c cmp edi, edx */ { u32 a_ = edi, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030578e mov dword ptr [ebp - 4], edx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edx); }
  /* 10305791 ja 0x103057d6 */ if (!(CF_|ZF_)) goto L_103057d6;
  /* 10305793 mov ecx, edx */ { ecx = (u32)(edx); }
  /* 10305795 sub ecx, edi */ { u32 a_ = ecx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305797 shr ecx, 0xc */ { u32 n_ = (12u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030579a lea eax, [edi + 0x10] */ eax = (u32)((u32)(edi + 0x10u));
  /* 1030579d inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1030579e:;
  /* 1030579e or dword ptr [eax - 8], 0xffffffff */ { const u32 m_ = (u32)(eax + 0xfffffff8u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103057a2 or dword ptr [eax + 0xfec], 0xffffffff */ { const u32 m_ = (u32)(eax + 0xfecu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103057a9 lea edx, [eax + 0xffc] */ edx = (u32)((u32)(eax + 0xffcu));
  /* 103057af mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 103057b1 lea edx, [eax - 0x1004] */ edx = (u32)((u32)(eax + 0xffffeffcu));
  /* 103057b7 mov dword ptr [eax - 4], 0xff0 */ { const u32 m_ = (u32)(eax + 0xfffffffcu); M32(m_) = (u32)(0xff0u); }
  /* 103057be mov dword ptr [eax + 4], edx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(edx); }
  /* 103057c1 mov dword ptr [eax + 0xfe8], 0xff0 */ { const u32 m_ = (u32)(eax + 0xfe8u); M32(m_) = (u32)(0xff0u); }
  /* 103057cb add eax, 0x1000 */ { u32 a_ = eax, b_ = 0x1000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103057d0 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103057d1 jne 0x1030579e */ if (!ZF_) goto L_1030579e;
  /* 103057d3 mov edx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); edx = (u32)(M32(m_)); }
L_103057d6:;
  /* 103057d6 mov eax, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 103057d9 add eax, 0x1f8 */ { u32 a_ = eax, b_ = 0x1f8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103057de lea ecx, [edi + 0xc] */ ecx = (u32)((u32)(edi + 0xcu));
  /* 103057e1 mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 103057e4 mov dword ptr [ecx + 8], eax */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(eax); }
  /* 103057e7 lea ecx, [edx + 0xc] */ ecx = (u32)((u32)(edx + 0xcu));
  /* 103057ea mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
  /* 103057ed mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 103057f0 and dword ptr [esi + ebx*4 + 0x44], 0 */ { const u32 m_ = (u32)(esi + ebx * 4u + 0x44u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103057f5 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 103057f7 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103057f8 mov dword ptr [esi + ebx*4 + 0xc4], edi */ { const u32 m_ = (u32)(esi + ebx * 4u + 0xc4u); M32(m_) = (u32)(edi); }
  /* 103057ff mov al, byte ptr [esi + 0x43] */ { const u32 m_ = (u32)(esi + 0x43u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10305802 mov cl, al */ { ecx = (ecx & 0xffffff00u) | ((u32)((eax & 0xffu)) & 0xffu); }
  /* 10305804 inc cl */ { u32 a_ = (ecx & 0xffu); u32 r_ = (a_ + 1u) & 0xffu; ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); SETF(OP_INC, a_, 1, r_, 1); }
  /* 10305806 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305808 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030580b mov byte ptr [esi + 0x43], cl */ { const u32 m_ = (u32)(esi + 0x43u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1030580e jne 0x10305813 */ if (!ZF_) goto L_10305813;
  /* 10305810 or dword ptr [eax + 4], edi */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305813:;
  /* 10305813 mov edx, 0x80000000 */ { edx = (u32)(0x80000000u); }
  /* 10305818 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 1030581a shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 1030581c not edx */ { edx = (u32)(~edx & 0xffffffffu); }
  /* 1030581e and dword ptr [eax + 8], edx */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = M32(m_), b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305821 mov eax, ebx */ { eax = (u32)(ebx); }
L_10305823:;
  /* 10305823 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305824 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10305825 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10305826 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10305827 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10305828(CPU *c) {
  NATIVE_HOOK(0x10305828u) REGS; LOADALL;
L_10305828:;
  /* 10305828 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10305829 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1030582b sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030582e mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10305831 mov eax, dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); eax = (u32)(M32(m_)); }
  /* 10305834 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10305835 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10305836 mov esi, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); esi = (u32)(M32(m_)); }
  /* 10305839 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030583a mov edi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edi = (u32)(M32(m_)); }
  /* 1030583d mov edx, edi */ { edx = (u32)(edi); }
  /* 1030583f sub edx, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10305842 add esi, 0x17 */ { u32 a_ = esi, b_ = 0x17u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10305845 shr edx, 0xf */ { u32 n_ = (15u) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 10305848 mov ecx, edx */ { ecx = (u32)(edx); }
  /* 1030584a imul ecx, ecx, 0x204 */ { s64 p_ = (s64)(s32)ecx * (s64)(s32)0x204u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; ecx = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 10305850 lea ecx, [ecx + eax + 0x144] */ ecx = (u32)((u32)(ecx + eax + 0x144u));
  /* 10305857 mov dword ptr [ebp - 0xc], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); M32(m_) = (u32)(ecx); }
  /* 1030585a mov ecx, dword ptr [edi - 4] */ { const u32 m_ = (u32)(edi + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 1030585d and esi, 0xfffffff0 */ { u32 a_ = esi, b_ = 0xfffffff0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10305860 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10305861 cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305863 lea edi, [ecx + edi - 4] */ edi = (u32)((u32)(ecx + edi + 0xfffffffcu));
  /* 10305867 mov ebx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ebx = (u32)(M32(m_)); }
  /* 10305869 mov dword ptr [ebp + 0x10], ecx */ { const u32 m_ = (u32)(ebp + 0x10u); M32(m_) = (u32)(ecx); }
  /* 1030586c mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 1030586f jle 0x103059ca */ if ((ZF_|LT_)) goto L_103059ca;
  /* 10305875 test bl, 1 */ { u32 a_ = (ebx & 0xffu), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305878 jne 0x103059c3 */ if (!ZF_) goto L_103059c3;
  /* 1030587e add ebx, ecx */ { u32 a_ = ebx, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 10305880 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305882 jg 0x103059c3 */ if (!(ZF_|LT_)) goto L_103059c3;
  /* 10305888 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 1030588b sar ecx, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = ecx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030588e dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030588f cmp ecx, 0x3f */ { u32 a_ = ecx, b_ = 0x3fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305892 mov dword ptr [ebp - 8], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(ecx); }
  /* 10305895 jbe 0x1030589d */ if ((CF_|ZF_)) goto L_1030589d;
  /* 10305897 push 0x3f */ { u32 v_ = 0x3fu; esp -= 4; M32(esp) = v_; }
  /* 10305899 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030589a mov dword ptr [ebp - 8], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(ecx); }
L_1030589d:;
  /* 1030589d mov ebx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ebx = (u32)(M32(m_)); }
  /* 103058a0 cmp ebx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103058a3 jne 0x103058e8 */ if (!ZF_) goto L_103058e8;
  /* 103058a5 cmp ecx, 0x20 */ { u32 a_ = ecx, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103058a8 mov ebx, 0x80000000 */ { ebx = (u32)(0x80000000u); }
  /* 103058ad jae 0x103058c9 */ if (!CF_) goto L_103058c9;
  /* 103058af shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 103058b1 mov ecx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); ecx = (u32)(M32(m_)); }
  /* 103058b4 lea ecx, [ecx + eax + 4] */ ecx = (u32)((u32)(ecx + eax + 0x4u));
  /* 103058b8 not ebx */ { ebx = (u32)(~ebx & 0xffffffffu); }
  /* 103058ba and dword ptr [eax + edx*4 + 0x44], ebx */ { const u32 m_ = (u32)(eax + edx * 4u + 0x44u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103058be dec byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 103058c0 jne 0x103058e8 */ if (!ZF_) goto L_103058e8;
  /* 103058c2 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103058c5 and dword ptr [ecx], ebx */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103058c7 jmp 0x103058e8 */ goto L_103058e8;
L_103058c9:;
  /* 103058c9 add ecx, -0x20 */ { u32 a_ = ecx, b_ = 0xffffffe0u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 103058cc shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 103058ce mov ecx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); ecx = (u32)(M32(m_)); }
  /* 103058d1 lea ecx, [ecx + eax + 4] */ ecx = (u32)((u32)(ecx + eax + 0x4u));
  /* 103058d5 not ebx */ { ebx = (u32)(~ebx & 0xffffffffu); }
  /* 103058d7 and dword ptr [eax + edx*4 + 0xc4], ebx */ { const u32 m_ = (u32)(eax + edx * 4u + 0xc4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103058de dec byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 103058e0 jne 0x103058e8 */ if (!ZF_) goto L_103058e8;
  /* 103058e2 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103058e5 and dword ptr [ecx + 4], ebx */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_103058e8:;
  /* 103058e8 mov ecx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103058eb mov ebx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ebx = (u32)(M32(m_)); }
  /* 103058ee mov dword ptr [ecx + 4], ebx */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(ebx); }
  /* 103058f1 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103058f4 mov edi, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); edi = (u32)(M32(m_)); }
  /* 103058f7 mov dword ptr [ecx + 8], edi */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(edi); }
  /* 103058fa mov ecx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 103058fd sub ecx, esi */ { u32 a_ = ecx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 103058ff add dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305902 cmp dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305906 jle 0x103059b1 */ if ((ZF_|LT_)) goto L_103059b1;
  /* 1030590c mov edi, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); edi = (u32)(M32(m_)); }
  /* 1030590f mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10305912 sar edi, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = edi; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edi = (u32)(r_); } }
  /* 10305915 dec edi */ { u32 a_ = edi; u32 r_ = (a_ - 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10305916 cmp edi, 0x3f */ { u32 a_ = edi, b_ = 0x3fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305919 lea ecx, [ecx + esi - 4] */ ecx = (u32)((u32)(ecx + esi + 0xfffffffcu));
  /* 1030591d jbe 0x10305922 */ if ((CF_|ZF_)) goto L_10305922;
  /* 1030591f push 0x3f */ { u32 v_ = 0x3fu; esp -= 4; M32(esp) = v_; }
  /* 10305921 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
L_10305922:;
  /* 10305922 mov ebx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ebx = (u32)(M32(m_)); }
  /* 10305925 lea ebx, [ebx + edi*8] */ ebx = (u32)((u32)(ebx + edi * 8u));
  /* 10305928 mov dword ptr [ebp + 0x10], ebx */ { const u32 m_ = (u32)(ebp + 0x10u); M32(m_) = (u32)(ebx); }
  /* 1030592b mov ebx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ebx = (u32)(M32(m_)); }
  /* 1030592e mov dword ptr [ecx + 4], ebx */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(ebx); }
  /* 10305931 mov ebx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ebx = (u32)(M32(m_)); }
  /* 10305934 mov dword ptr [ecx + 8], ebx */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10305937 mov dword ptr [ebx + 4], ecx */ { const u32 m_ = (u32)(ebx + 0x4u); M32(m_) = (u32)(ecx); }
  /* 1030593a mov ebx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ebx = (u32)(M32(m_)); }
  /* 1030593d mov dword ptr [ebx + 8], ecx */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10305940 mov ebx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ebx = (u32)(M32(m_)); }
  /* 10305943 cmp ebx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305946 jne 0x1030599f */ if (!ZF_) goto L_1030599f;
  /* 10305948 mov cl, byte ptr [edi + eax + 4] */ { const u32 m_ = (u32)(edi + eax + 0x4u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030594c mov byte ptr [ebp + 0x13], cl */ { const u32 m_ = (u32)(ebp + 0x13u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1030594f inc cl */ { u32 a_ = (ecx & 0xffu); u32 r_ = (a_ + 1u) & 0xffu; ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); SETF(OP_INC, a_, 1, r_, 1); }
  /* 10305951 cmp edi, 0x20 */ { u32 a_ = edi, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305954 mov byte ptr [edi + eax + 4], cl */ { const u32 m_ = (u32)(edi + eax + 0x4u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10305958 jae 0x10305976 */ if (!CF_) goto L_10305976;
  /* 1030595a cmp byte ptr [ebp + 0x13], 0 */ { const u32 m_ = (u32)(ebp + 0x13u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1030595e jne 0x1030596e */ if (!ZF_) goto L_1030596e;
  /* 10305960 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10305962 mov ebx, 0x80000000 */ { ebx = (u32)(0x80000000u); }
  /* 10305967 shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 10305969 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1030596c or dword ptr [ecx], ebx */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1030596e:;
  /* 1030596e lea eax, [eax + edx*4 + 0x44] */ eax = (u32)((u32)(eax + edx * 4u + 0x44u));
  /* 10305972 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10305974 jmp 0x10305996 */ goto L_10305996;
L_10305976:;
  /* 10305976 cmp byte ptr [ebp + 0x13], 0 */ { const u32 m_ = (u32)(ebp + 0x13u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1030597a jne 0x1030598c */ if (!ZF_) goto L_1030598c;
  /* 1030597c lea ecx, [edi - 0x20] */ ecx = (u32)((u32)(edi + 0xffffffe0u));
  /* 1030597f mov ebx, 0x80000000 */ { ebx = (u32)(0x80000000u); }
  /* 10305984 shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 10305986 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10305989 or dword ptr [ecx + 4], ebx */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1030598c:;
  /* 1030598c lea eax, [eax + edx*4 + 0xc4] */ eax = (u32)((u32)(eax + edx * 4u + 0xc4u));
  /* 10305993 lea ecx, [edi - 0x20] */ ecx = (u32)((u32)(edi + 0xffffffe0u));
L_10305996:;
  /* 10305996 mov edx, 0x80000000 */ { edx = (u32)(0x80000000u); }
  /* 1030599b shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 1030599d or dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1030599f:;
  /* 1030599f mov edx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edx = (u32)(M32(m_)); }
  /* 103059a2 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 103059a5 lea eax, [edx + esi - 4] */ eax = (u32)((u32)(edx + esi + 0xfffffffcu));
  /* 103059a9 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 103059ab mov dword ptr [ecx + eax - 4], ecx */ { const u32 m_ = (u32)(ecx + eax + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 103059af jmp 0x103059b4 */ goto L_103059b4;
L_103059b1:;
  /* 103059b1 mov edx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edx = (u32)(M32(m_)); }
L_103059b4:;
  /* 103059b4 lea eax, [esi + 1] */ eax = (u32)((u32)(esi + 0x1u));
  /* 103059b7 mov dword ptr [edx - 4], eax */ { const u32 m_ = (u32)(edx + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 103059ba mov dword ptr [edx + esi - 8], eax */ { const u32 m_ = (u32)(edx + esi + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 103059be jmp 0x10305aff */ goto L_10305aff;
L_103059c3:;
  /* 103059c3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103059c5 jmp 0x10305b02 */ goto L_10305b02;
L_103059ca:;
  /* 103059ca jge 0x10305aff */ if (!LT_) goto L_10305aff;
  /* 103059d0 mov ebx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 103059d3 sub dword ptr [ebp + 0x10], esi */ { const u32 m_ = (u32)(ebp + 0x10u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 103059d6 lea ecx, [esi + 1] */ ecx = (u32)((u32)(esi + 0x1u));
  /* 103059d9 mov dword ptr [ebx - 4], ecx */ { const u32 m_ = (u32)(ebx + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 103059dc lea ebx, [ebx + esi - 4] */ ebx = (u32)((u32)(ebx + esi + 0xfffffffcu));
  /* 103059e0 mov esi, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); esi = (u32)(M32(m_)); }
  /* 103059e3 sar esi, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = esi; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 103059e6 dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103059e7 cmp esi, 0x3f */ { u32 a_ = esi, b_ = 0x3fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103059ea mov dword ptr [ebp + 0xc], ebx */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(ebx); }
  /* 103059ed mov dword ptr [ebx - 4], ecx */ { const u32 m_ = (u32)(ebx + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 103059f0 jbe 0x103059f5 */ if ((CF_|ZF_)) goto L_103059f5;
  /* 103059f2 push 0x3f */ { u32 v_ = 0x3fu; esp -= 4; M32(esp) = v_; }
  /* 103059f4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_103059f5:;
  /* 103059f5 test byte ptr [ebp - 4], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 103059f9 jne 0x10305a7f */ if (!ZF_) goto L_10305a7f;
  /* 103059ff mov esi, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); esi = (u32)(M32(m_)); }
  /* 10305a02 sar esi, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = esi; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 10305a05 dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10305a06 cmp esi, 0x3f */ { u32 a_ = esi, b_ = 0x3fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305a09 jbe 0x10305a0e */ if ((CF_|ZF_)) goto L_10305a0e;
  /* 10305a0b push 0x3f */ { u32 v_ = 0x3fu; esp -= 4; M32(esp) = v_; }
  /* 10305a0d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_10305a0e:;
  /* 10305a0e mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305a11 cmp ecx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305a14 jne 0x10305a58 */ if (!ZF_) goto L_10305a58;
  /* 10305a16 cmp esi, 0x20 */ { u32 a_ = esi, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305a19 mov ebx, 0x80000000 */ { ebx = (u32)(0x80000000u); }
  /* 10305a1e jae 0x10305a39 */ if (!CF_) goto L_10305a39;
  /* 10305a20 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10305a22 shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 10305a24 lea esi, [esi + eax + 4] */ esi = (u32)((u32)(esi + eax + 0x4u));
  /* 10305a28 not ebx */ { ebx = (u32)(~ebx & 0xffffffffu); }
  /* 10305a2a and dword ptr [eax + edx*4 + 0x44], ebx */ { const u32 m_ = (u32)(eax + edx * 4u + 0x44u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305a2e dec byte ptr [esi] */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 10305a30 jne 0x10305a55 */ if (!ZF_) goto L_10305a55;
  /* 10305a32 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10305a35 and dword ptr [ecx], ebx */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305a37 jmp 0x10305a55 */ goto L_10305a55;
L_10305a39:;
  /* 10305a39 lea ecx, [esi - 0x20] */ ecx = (u32)((u32)(esi + 0xffffffe0u));
  /* 10305a3c shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 10305a3e lea ecx, [esi + eax + 4] */ ecx = (u32)((u32)(esi + eax + 0x4u));
  /* 10305a42 not ebx */ { ebx = (u32)(~ebx & 0xffffffffu); }
  /* 10305a44 and dword ptr [eax + edx*4 + 0xc4], ebx */ { const u32 m_ = (u32)(eax + edx * 4u + 0xc4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305a4b dec byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 10305a4d jne 0x10305a55 */ if (!ZF_) goto L_10305a55;
  /* 10305a4f mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10305a52 and dword ptr [ecx + 4], ebx */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305a55:;
  /* 10305a55 mov ebx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ebx = (u32)(M32(m_)); }
L_10305a58:;
  /* 10305a58 mov ecx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10305a5b mov esi, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); esi = (u32)(M32(m_)); }
  /* 10305a5e mov dword ptr [ecx + 4], esi */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(esi); }
  /* 10305a61 mov esi, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); esi = (u32)(M32(m_)); }
  /* 10305a64 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305a67 mov dword ptr [ecx + 8], esi */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(esi); }
  /* 10305a6a mov esi, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); esi = (u32)(M32(m_)); }
  /* 10305a6d add esi, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10305a70 mov dword ptr [ebp + 0x10], esi */ { const u32 m_ = (u32)(ebp + 0x10u); M32(m_) = (u32)(esi); }
  /* 10305a73 sar esi, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = esi; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 10305a76 dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10305a77 cmp esi, 0x3f */ { u32 a_ = esi, b_ = 0x3fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305a7a jbe 0x10305a7f */ if ((CF_|ZF_)) goto L_10305a7f;
  /* 10305a7c push 0x3f */ { u32 v_ = 0x3fu; esp -= 4; M32(esp) = v_; }
  /* 10305a7e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_10305a7f:;
  /* 10305a7f mov ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 10305a82 lea ecx, [ecx + esi*8] */ ecx = (u32)((u32)(ecx + esi * 8u));
  /* 10305a85 mov edi, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edi = (u32)(M32(m_)); }
  /* 10305a88 mov dword ptr [ebx + 8], ecx */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10305a8b mov dword ptr [ebx + 4], edi */ { const u32 m_ = (u32)(ebx + 0x4u); M32(m_) = (u32)(edi); }
  /* 10305a8e mov dword ptr [ecx + 4], ebx */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(ebx); }
  /* 10305a91 mov ecx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305a94 mov dword ptr [ecx + 8], ebx */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10305a97 mov ecx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305a9a cmp ecx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305a9d jne 0x10305af6 */ if (!ZF_) goto L_10305af6;
  /* 10305a9f mov cl, byte ptr [esi + eax + 4] */ { const u32 m_ = (u32)(esi + eax + 0x4u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10305aa3 mov byte ptr [ebp + 0xf], cl */ { const u32 m_ = (u32)(ebp + 0xfu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10305aa6 inc cl */ { u32 a_ = (ecx & 0xffu); u32 r_ = (a_ + 1u) & 0xffu; ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); SETF(OP_INC, a_, 1, r_, 1); }
  /* 10305aa8 cmp esi, 0x20 */ { u32 a_ = esi, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305aab mov byte ptr [esi + eax + 4], cl */ { const u32 m_ = (u32)(esi + eax + 0x4u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10305aaf jae 0x10305acd */ if (!CF_) goto L_10305acd;
  /* 10305ab1 cmp byte ptr [ebp + 0xf], 0 */ { const u32 m_ = (u32)(ebp + 0xfu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10305ab5 jne 0x10305ac5 */ if (!ZF_) goto L_10305ac5;
  /* 10305ab7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10305ab9 mov edi, 0x80000000 */ { edi = (u32)(0x80000000u); }
  /* 10305abe shr edi, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edi; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edi = (u32)(r_); } }
  /* 10305ac0 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10305ac3 or dword ptr [ecx], edi */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = edi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305ac5:;
  /* 10305ac5 lea eax, [eax + edx*4 + 0x44] */ eax = (u32)((u32)(eax + edx * 4u + 0x44u));
  /* 10305ac9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10305acb jmp 0x10305aed */ goto L_10305aed;
L_10305acd:;
  /* 10305acd cmp byte ptr [ebp + 0xf], 0 */ { const u32 m_ = (u32)(ebp + 0xfu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10305ad1 jne 0x10305ae3 */ if (!ZF_) goto L_10305ae3;
  /* 10305ad3 lea ecx, [esi - 0x20] */ ecx = (u32)((u32)(esi + 0xffffffe0u));
  /* 10305ad6 mov edi, 0x80000000 */ { edi = (u32)(0x80000000u); }
  /* 10305adb shr edi, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edi; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edi = (u32)(r_); } }
  /* 10305add mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10305ae0 or dword ptr [ecx + 4], edi */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305ae3:;
  /* 10305ae3 lea eax, [eax + edx*4 + 0xc4] */ eax = (u32)((u32)(eax + edx * 4u + 0xc4u));
  /* 10305aea lea ecx, [esi - 0x20] */ ecx = (u32)((u32)(esi + 0xffffffe0u));
L_10305aed:;
  /* 10305aed mov edx, 0x80000000 */ { edx = (u32)(0x80000000u); }
  /* 10305af2 shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 10305af4 or dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305af6:;
  /* 10305af6 mov eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10305af9 mov dword ptr [ebx], eax */ { const u32 m_ = (u32)(ebx); M32(m_) = (u32)(eax); }
  /* 10305afb mov dword ptr [eax + ebx - 4], eax */ { const u32 m_ = (u32)(eax + ebx + 0xfffffffcu); M32(m_) = (u32)(eax); }
L_10305aff:;
  /* 10305aff xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305b01 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10305b02:;
  /* 10305b02 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305b03 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10305b04 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10305b05 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10305b06 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10305b07(CPU *c) {
  NATIVE_HOOK(0x10305b07u) REGS; LOADALL;
L_10305b07:;
  /* 10305b07 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10305b08 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10305b0a sub esp, 0x14 */ { u32 a_ = esp, b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10305b0d mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10305b10 mov eax, dword ptr [0x1030c024] */ { const u32 m_ = (u32)(0x1030c024u); eax = (u32)(M32(m_)); }
  /* 10305b15 mov edx, dword ptr [0x1030c028] */ { const u32 m_ = (u32)(0x1030c028u); edx = (u32)(M32(m_)); }
  /* 10305b1b add ecx, 0x17 */ { u32 a_ = ecx, b_ = 0x17u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305b1e and ecx, 0xfffffff0 */ { u32 a_ = ecx, b_ = 0xfffffff0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10305b21 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10305b22 mov dword ptr [ebp - 0x10], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); M32(m_) = (u32)(ecx); }
  /* 10305b25 sar ecx, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = ecx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10305b28 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10305b29 lea eax, [eax + eax*4] */ eax = (u32)((u32)(eax + eax * 4u));
  /* 10305b2c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305b2d dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10305b2e cmp ecx, 0x20 */ { u32 a_ = ecx, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305b31 lea edi, [edx + eax*4] */ edi = (u32)((u32)(edx + eax * 4u));
  /* 10305b34 mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 10305b37 jge 0x10305b44 */ if (!LT_) goto L_10305b44;
  /* 10305b39 or esi, 0xffffffff */ { u32 a_ = esi, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10305b3c shr esi, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = esi; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 10305b3e or dword ptr [ebp - 8], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305b42 jmp 0x10305b51 */ goto L_10305b51;
L_10305b44:;
  /* 10305b44 add ecx, -0x20 */ { u32 a_ = ecx, b_ = 0xffffffe0u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305b47 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305b4a xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10305b4c shr eax, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10305b4e mov dword ptr [ebp - 8], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10305b51:;
  /* 10305b51 mov eax, dword ptr [0x1030c030] */ { const u32 m_ = (u32)(0x1030c030u); eax = (u32)(M32(m_)); }
  /* 10305b56 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 10305b58 mov dword ptr [ebp - 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); M32(m_) = (u32)(esi); }
  /* 10305b5b cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305b5d jmp 0x10305b73 */ goto L_10305b73;
L_10305b5f:;
  /* 10305b5f mov ecx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305b62 mov edi, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); edi = (u32)(M32(m_)); }
  /* 10305b64 and ecx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10305b67 and edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10305b69 or ecx, edi */ { u32 a_ = ecx, b_ = edi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10305b6b jne 0x10305b78 */ if (!ZF_) goto L_10305b78;
  /* 10305b6d add ebx, 0x14 */ { u32 a_ = ebx, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 10305b70 cmp ebx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
L_10305b73:;
  /* 10305b73 mov dword ptr [ebp + 8], ebx */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10305b76 jb 0x10305b5f */ if (CF_) goto L_10305b5f;
L_10305b78:;
  /* 10305b78 cmp ebx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305b7b jne 0x10305ba1 */ if (!ZF_) goto L_10305ba1;
  /* 10305b7d mov ebx, edx */ { ebx = (u32)(edx); }
  /* 10305b7f jmp 0x10305b92 */ goto L_10305b92;
L_10305b81:;
  /* 10305b81 mov ecx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305b84 mov edi, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); edi = (u32)(M32(m_)); }
  /* 10305b86 and ecx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10305b89 and edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10305b8b or ecx, edi */ { u32 a_ = ecx, b_ = edi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10305b8d jne 0x10305b99 */ if (!ZF_) goto L_10305b99;
  /* 10305b8f add ebx, 0x14 */ { u32 a_ = ebx, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
L_10305b92:;
  /* 10305b92 cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305b94 mov dword ptr [ebp + 8], ebx */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10305b97 jb 0x10305b81 */ if (CF_) goto L_10305b81;
L_10305b99:;
  /* 10305b99 cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305b9b je 0x10305c35 */ if (ZF_) goto L_10305c35;
L_10305ba1:;
  /* 10305ba1 mov dword ptr [0x1030c030], ebx */ { const u32 m_ = (u32)(0x1030c030u); M32(m_) = (u32)(ebx); }
  /* 10305ba7 mov eax, dword ptr [ebx + 0x10] */ { const u32 m_ = (u32)(ebx + 0x10u); eax = (u32)(M32(m_)); }
  /* 10305baa mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10305bac cmp edx, -1 */ { u32 a_ = edx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305baf mov dword ptr [ebp - 4], edx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edx); }
  /* 10305bb2 je 0x10305bc8 */ if (ZF_) goto L_10305bc8;
  /* 10305bb4 mov ecx, dword ptr [eax + edx*4 + 0xc4] */ { const u32 m_ = (u32)(eax + edx * 4u + 0xc4u); ecx = (u32)(M32(m_)); }
  /* 10305bbb mov edi, dword ptr [eax + edx*4 + 0x44] */ { const u32 m_ = (u32)(eax + edx * 4u + 0x44u); edi = (u32)(M32(m_)); }
  /* 10305bbf and ecx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10305bc2 and edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10305bc4 or ecx, edi */ { u32 a_ = ecx, b_ = edi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10305bc6 jne 0x10305bfe */ if (!ZF_) goto L_10305bfe;
L_10305bc8:;
  /* 10305bc8 mov edx, dword ptr [eax + 0xc4] */ { const u32 m_ = (u32)(eax + 0xc4u); edx = (u32)(M32(m_)); }
  /* 10305bce and edx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = edx, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10305bd1 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305bd5 lea ecx, [eax + 0x44] */ ecx = (u32)((u32)(eax + 0x44u));
  /* 10305bd8 mov esi, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); esi = (u32)(M32(m_)); }
  /* 10305bda and esi, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); u32 a_ = esi, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10305bdd or edx, esi */ { u32 a_ = edx, b_ = esi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10305bdf mov esi, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); esi = (u32)(M32(m_)); }
  /* 10305be2 jne 0x10305bfb */ if (!ZF_) goto L_10305bfb;
L_10305be4:;
  /* 10305be4 mov edx, dword ptr [ecx + 0x84] */ { const u32 m_ = (u32)(ecx + 0x84u); edx = (u32)(M32(m_)); }
  /* 10305bea and edx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = edx, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10305bed inc dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10305bf0 add ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305bf3 mov edi, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edi = (u32)(M32(m_)); }
  /* 10305bf5 and edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10305bf7 or edx, edi */ { u32 a_ = edx, b_ = edi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10305bf9 je 0x10305be4 */ if (ZF_) goto L_10305be4;
L_10305bfb:;
  /* 10305bfb mov edx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); edx = (u32)(M32(m_)); }
L_10305bfe:;
  /* 10305bfe mov ecx, edx */ { ecx = (u32)(edx); }
  /* 10305c00 imul ecx, ecx, 0x204 */ { s64 p_ = (s64)(s32)ecx * (s64)(s32)0x204u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; ecx = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 10305c06 lea ecx, [ecx + eax + 0x144] */ ecx = (u32)((u32)(ecx + eax + 0x144u));
  /* 10305c0d mov dword ptr [ebp - 0xc], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); M32(m_) = (u32)(ecx); }
  /* 10305c10 mov ecx, dword ptr [eax + edx*4 + 0x44] */ { const u32 m_ = (u32)(eax + edx * 4u + 0x44u); ecx = (u32)(M32(m_)); }
  /* 10305c14 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10305c16 and ecx, esi */ { u32 a_ = ecx, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10305c18 jne 0x10305c87 */ if (!ZF_) goto L_10305c87;
  /* 10305c1a mov ecx, dword ptr [eax + edx*4 + 0xc4] */ { const u32 m_ = (u32)(eax + edx * 4u + 0xc4u); ecx = (u32)(M32(m_)); }
  /* 10305c21 and ecx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10305c24 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10305c26 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305c27 jmp 0x10305c87 */ goto L_10305c87;
L_10305c29:;
  /* 10305c29 cmp dword ptr [ebx + 8], 0 */ { const u32 m_ = (u32)(ebx + 0x8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305c2d jne 0x10305c3a */ if (!ZF_) goto L_10305c3a;
  /* 10305c2f add ebx, 0x14 */ { u32 a_ = ebx, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 10305c32 mov dword ptr [ebp + 8], ebx */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(ebx); }
L_10305c35:;
  /* 10305c35 cmp ebx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305c38 jb 0x10305c29 */ if (CF_) goto L_10305c29;
L_10305c3a:;
  /* 10305c3a cmp ebx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305c3d jne 0x10305c65 */ if (!ZF_) goto L_10305c65;
  /* 10305c3f mov ebx, edx */ { ebx = (u32)(edx); }
  /* 10305c41 jmp 0x10305c4c */ goto L_10305c4c;
L_10305c43:;
  /* 10305c43 cmp dword ptr [ebx + 8], 0 */ { const u32 m_ = (u32)(ebx + 0x8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305c47 jne 0x10305c53 */ if (!ZF_) goto L_10305c53;
  /* 10305c49 add ebx, 0x14 */ { u32 a_ = ebx, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
L_10305c4c:;
  /* 10305c4c cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305c4e mov dword ptr [ebp + 8], ebx */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10305c51 jb 0x10305c43 */ if (CF_) goto L_10305c43;
L_10305c53:;
  /* 10305c53 cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305c55 jne 0x10305c65 */ if (!ZF_) goto L_10305c65;
  /* 10305c57 call 0x1030566b */ esp -= 4; M32(esp) = 0x10305c5cu; SAVEALL; F_1030566b(c); ABI_CHECK(0x1030566bu, 0x10305c57u); RETCHK(0x10305c5cu, 0x10305c57u); LOADALL;
  /* 10305c5c mov ebx, eax */ { ebx = (u32)(eax); }
  /* 10305c5e test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305c60 mov dword ptr [ebp + 8], ebx */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10305c63 je 0x10305c7d */ if (ZF_) goto L_10305c7d;
L_10305c65:;
  /* 10305c65 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10305c66 call 0x10305722 */ esp -= 4; M32(esp) = 0x10305c6bu; SAVEALL; F_10305722(c); ABI_CHECK(0x10305722u, 0x10305c66u); RETCHK(0x10305c6bu, 0x10305c66u); LOADALL;
  /* 10305c6b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10305c6c mov ecx, dword ptr [ebx + 0x10] */ { const u32 m_ = (u32)(ebx + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10305c6f mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 10305c71 mov eax, dword ptr [ebx + 0x10] */ { const u32 m_ = (u32)(ebx + 0x10u); eax = (u32)(M32(m_)); }
  /* 10305c74 cmp dword ptr [eax], -1 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305c77 jne 0x10305ba1 */ if (!ZF_) goto L_10305ba1;
L_10305c7d:;
  /* 10305c7d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305c7f jmp 0x10305dfe */ goto L_10305dfe;
L_10305c84:;
  /* 10305c84 shl ecx, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10305c86 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10305c87:;
  /* 10305c87 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305c89 jge 0x10305c84 */ if (!LT_) goto L_10305c84;
  /* 10305c8b mov ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 10305c8e mov edx, dword ptr [ecx + edi*8 + 4] */ { const u32 m_ = (u32)(ecx + edi * 8u + 0x4u); edx = (u32)(M32(m_)); }
  /* 10305c92 mov ecx, dword ptr [edx] */ { const u32 m_ = (u32)(edx); ecx = (u32)(M32(m_)); }
  /* 10305c94 sub ecx, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305c97 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10305c99 sar esi, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = esi; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 10305c9c dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10305c9d cmp esi, 0x3f */ { u32 a_ = esi, b_ = 0x3fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305ca0 mov dword ptr [ebp - 8], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(ecx); }
  /* 10305ca3 jle 0x10305ca8 */ if ((ZF_|LT_)) goto L_10305ca8;
  /* 10305ca5 push 0x3f */ { u32 v_ = 0x3fu; esp -= 4; M32(esp) = v_; }
  /* 10305ca7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_10305ca8:;
  /* 10305ca8 cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305caa je 0x10305db1 */ if (ZF_) goto L_10305db1;
  /* 10305cb0 mov ecx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305cb3 cmp ecx, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305cb6 jne 0x10305d14 */ if (!ZF_) goto L_10305d14;
  /* 10305cb8 cmp edi, 0x20 */ { u32 a_ = edi, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305cbb mov ebx, 0x80000000 */ { ebx = (u32)(0x80000000u); }
  /* 10305cc0 jge 0x10305ce8 */ if (!LT_) goto L_10305ce8;
  /* 10305cc2 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10305cc4 shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 10305cc6 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10305cc9 lea edi, [eax + edi + 4] */ edi = (u32)((u32)(eax + edi + 0x4u));
  /* 10305ccd not ebx */ { ebx = (u32)(~ebx & 0xffffffffu); }
  /* 10305ccf mov dword ptr [ebp - 0x14], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(ebx); }
  /* 10305cd2 and ebx, dword ptr [eax + ecx*4 + 0x44] */ { const u32 m_ = (u32)(eax + ecx * 4u + 0x44u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10305cd6 mov dword ptr [eax + ecx*4 + 0x44], ebx */ { const u32 m_ = (u32)(eax + ecx * 4u + 0x44u); M32(m_) = (u32)(ebx); }
  /* 10305cda dec byte ptr [edi] */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 10305cdc jne 0x10305d11 */ if (!ZF_) goto L_10305d11;
  /* 10305cde mov ecx, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); ecx = (u32)(M32(m_)); }
  /* 10305ce1 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10305ce4 and dword ptr [ebx], ecx */ { const u32 m_ = (u32)(ebx); u32 a_ = M32(m_), b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305ce6 jmp 0x10305d14 */ goto L_10305d14;
L_10305ce8:;
  /* 10305ce8 lea ecx, [edi - 0x20] */ ecx = (u32)((u32)(edi + 0xffffffe0u));
  /* 10305ceb shr ebx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 10305ced mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10305cf0 lea ecx, [eax + ecx*4 + 0xc4] */ ecx = (u32)((u32)(eax + ecx * 4u + 0xc4u));
  /* 10305cf7 lea edi, [eax + edi + 4] */ edi = (u32)((u32)(eax + edi + 0x4u));
  /* 10305cfb not ebx */ { ebx = (u32)(~ebx & 0xffffffffu); }
  /* 10305cfd and dword ptr [ecx], ebx */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305cff dec byte ptr [edi] */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_); u32 r_ = (a_ - 1u) & 0xffu; M8(m_) = (u8)(r_); SETF(OP_DEC, a_, 1, r_, 1); }
  /* 10305d01 mov dword ptr [ebp - 0x14], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(ebx); }
  /* 10305d04 jne 0x10305d11 */ if (!ZF_) goto L_10305d11;
  /* 10305d06 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10305d09 mov ecx, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); ecx = (u32)(M32(m_)); }
  /* 10305d0c and dword ptr [ebx + 4], ecx */ { const u32 m_ = (u32)(ebx + 0x4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305d0f jmp 0x10305d14 */ goto L_10305d14;
L_10305d11:;
  /* 10305d11 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
L_10305d14:;
  /* 10305d14 cmp dword ptr [ebp - 8], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305d18 mov ecx, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10305d1b mov edi, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); edi = (u32)(M32(m_)); }
  /* 10305d1e mov dword ptr [ecx + 4], edi */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(edi); }
  /* 10305d21 mov ecx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305d24 mov edi, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); edi = (u32)(M32(m_)); }
  /* 10305d27 mov dword ptr [ecx + 8], edi */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(edi); }
  /* 10305d2a je 0x10305dbd */ if (ZF_) goto L_10305dbd;
  /* 10305d30 mov ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 10305d33 lea ecx, [ecx + esi*8] */ ecx = (u32)((u32)(ecx + esi * 8u));
  /* 10305d36 mov edi, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edi = (u32)(M32(m_)); }
  /* 10305d39 mov dword ptr [edx + 8], ecx */ { const u32 m_ = (u32)(edx + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10305d3c mov dword ptr [edx + 4], edi */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(edi); }
  /* 10305d3f mov dword ptr [ecx + 4], edx */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(edx); }
  /* 10305d42 mov ecx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305d45 mov dword ptr [ecx + 8], edx */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(edx); }
  /* 10305d48 mov ecx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305d4b cmp ecx, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305d4e jne 0x10305dae */ if (!ZF_) goto L_10305dae;
  /* 10305d50 mov cl, byte ptr [esi + eax + 4] */ { const u32 m_ = (u32)(esi + eax + 0x4u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10305d54 mov byte ptr [ebp + 0xb], cl */ { const u32 m_ = (u32)(ebp + 0xbu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10305d57 inc cl */ { u32 a_ = (ecx & 0xffu); u32 r_ = (a_ + 1u) & 0xffu; ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); SETF(OP_INC, a_, 1, r_, 1); }
  /* 10305d59 cmp esi, 0x20 */ { u32 a_ = esi, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305d5c mov byte ptr [esi + eax + 4], cl */ { const u32 m_ = (u32)(esi + eax + 0x4u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10305d60 jge 0x10305d85 */ if (!LT_) goto L_10305d85;
  /* 10305d62 cmp byte ptr [ebp + 0xb], 0 */ { const u32 m_ = (u32)(ebp + 0xbu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10305d66 jne 0x10305d73 */ if (!ZF_) goto L_10305d73;
  /* 10305d68 mov edi, 0x80000000 */ { edi = (u32)(0x80000000u); }
  /* 10305d6d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10305d6f shr edi, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edi; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edi = (u32)(r_); } }
  /* 10305d71 or dword ptr [ebx], edi */ { const u32 m_ = (u32)(ebx); u32 a_ = M32(m_), b_ = edi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305d73:;
  /* 10305d73 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10305d75 mov edi, 0x80000000 */ { edi = (u32)(0x80000000u); }
  /* 10305d7a shr edi, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edi; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edi = (u32)(r_); } }
  /* 10305d7c mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10305d7f or dword ptr [eax + ecx*4 + 0x44], edi */ { const u32 m_ = (u32)(eax + ecx * 4u + 0x44u); u32 a_ = M32(m_), b_ = edi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10305d83 jmp 0x10305dae */ goto L_10305dae;
L_10305d85:;
  /* 10305d85 cmp byte ptr [ebp + 0xb], 0 */ { const u32 m_ = (u32)(ebp + 0xbu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10305d89 jne 0x10305d98 */ if (!ZF_) goto L_10305d98;
  /* 10305d8b lea ecx, [esi - 0x20] */ ecx = (u32)((u32)(esi + 0xffffffe0u));
  /* 10305d8e mov edi, 0x80000000 */ { edi = (u32)(0x80000000u); }
  /* 10305d93 shr edi, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edi; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edi = (u32)(r_); } }
  /* 10305d95 or dword ptr [ebx + 4], edi */ { const u32 m_ = (u32)(ebx + 0x4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305d98:;
  /* 10305d98 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10305d9b lea edi, [eax + ecx*4 + 0xc4] */ edi = (u32)((u32)(eax + ecx * 4u + 0xc4u));
  /* 10305da2 lea ecx, [esi - 0x20] */ ecx = (u32)((u32)(esi + 0xffffffe0u));
  /* 10305da5 mov esi, 0x80000000 */ { esi = (u32)(0x80000000u); }
  /* 10305daa shr esi, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = esi; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 10305dac or dword ptr [edi], esi */ { const u32 m_ = (u32)(edi); u32 a_ = M32(m_), b_ = esi; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305dae:;
  /* 10305dae mov ecx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); ecx = (u32)(M32(m_)); }
L_10305db1:;
  /* 10305db1 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305db3 je 0x10305dc0 */ if (ZF_) goto L_10305dc0;
  /* 10305db5 mov dword ptr [edx], ecx */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(ecx); }
  /* 10305db7 mov dword ptr [ecx + edx - 4], ecx */ { const u32 m_ = (u32)(ecx + edx + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 10305dbb jmp 0x10305dc0 */ goto L_10305dc0;
L_10305dbd:;
  /* 10305dbd mov ecx, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); ecx = (u32)(M32(m_)); }
L_10305dc0:;
  /* 10305dc0 mov esi, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); esi = (u32)(M32(m_)); }
  /* 10305dc3 add edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10305dc5 lea ecx, [esi + 1] */ ecx = (u32)((u32)(esi + 0x1u));
  /* 10305dc8 mov dword ptr [edx], ecx */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(ecx); }
  /* 10305dca mov dword ptr [edx + esi - 4], ecx */ { const u32 m_ = (u32)(edx + esi + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 10305dce mov esi, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); esi = (u32)(M32(m_)); }
  /* 10305dd1 mov ecx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M32(m_)); }
  /* 10305dd3 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305dd5 lea edi, [ecx + 1] */ edi = (u32)((u32)(ecx + 0x1u));
  /* 10305dd8 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 10305dda jne 0x10305df6 */ if (!ZF_) goto L_10305df6;
  /* 10305ddc cmp ebx, dword ptr [0x1030c020] */ { const u32 m_ = (u32)(0x1030c020u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305de2 jne 0x10305df6 */ if (!ZF_) goto L_10305df6;
  /* 10305de4 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10305de7 cmp ecx, dword ptr [0x1030c038] */ { const u32 m_ = (u32)(0x1030c038u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305ded jne 0x10305df6 */ if (!ZF_) goto L_10305df6;
  /* 10305def and dword ptr [0x1030c020], 0 */ { const u32 m_ = (u32)(0x1030c020u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10305df6:;
  /* 10305df6 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10305df9 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10305dfb lea eax, [edx + 4] */ eax = (u32)((u32)(edx + 0x4u));
L_10305dfe:;
  /* 10305dfe pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305dff pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10305e00 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10305e01 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10305e02 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10305e03(CPU *c) {
  NATIVE_HOOK(0x10305e03u) REGS; LOADALL;
L_10305e03:;
  /* 10305e03 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10305e04 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10305e06 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10305e09 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10305e0a xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10305e0c cmp dword ptr [0x1030bbf8], ebx */ { const u32 m_ = (u32)(0x1030bbf8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305e12 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10305e13 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305e14 jne 0x10305e83 */ if (!ZF_) goto L_10305e83;
  /* 10305e16 push 0x103098e0 */ { u32 v_ = 0x103098e0u; esp -= 4; M32(esp) = v_; }
  /* 10305e1b call dword ptr [0x103090a8] */ { const u32 m_ = (u32)(0x103090a8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10305e21u; SAVEALL; call_ind(c, t_); RETCHK(0x10305e21u, 0x10305e1bu); LOADALL; }
  /* 10305e21 mov edi, eax */ { edi = (u32)(eax); }
  /* 10305e23 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305e25 je 0x10305ebe */ if (ZF_) goto L_10305ebe;
  /* 10305e2b mov esi, dword ptr [0x1030904c] */ { const u32 m_ = (u32)(0x1030904cu); esi = (u32)(M32(m_)); }
  /* 10305e31 push 0x103098d4 */ { u32 v_ = 0x103098d4u; esp -= 4; M32(esp) = v_; }
  /* 10305e36 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305e37 call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x10305e39u; SAVEALL; call_ind(c, t_); RETCHK(0x10305e39u, 0x10305e37u); LOADALL; }
  /* 10305e39 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305e3b mov dword ptr [0x1030bbf8], eax */ { const u32 m_ = (u32)(0x1030bbf8u); M32(m_) = (u32)(eax); }
  /* 10305e40 je 0x10305ebe */ if (ZF_) goto L_10305ebe;
  /* 10305e42 push 0x103098c4 */ { u32 v_ = 0x103098c4u; esp -= 4; M32(esp) = v_; }
  /* 10305e47 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305e48 call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x10305e4au; SAVEALL; call_ind(c, t_); RETCHK(0x10305e4au, 0x10305e48u); LOADALL; }
  /* 10305e4a push 0x103098b0 */ { u32 v_ = 0x103098b0u; esp -= 4; M32(esp) = v_; }
  /* 10305e4f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305e50 mov dword ptr [0x1030bbfc], eax */ { const u32 m_ = (u32)(0x1030bbfcu); M32(m_) = (u32)(eax); }
  /* 10305e55 call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x10305e57u; SAVEALL; call_ind(c, t_); RETCHK(0x10305e57u, 0x10305e55u); LOADALL; }
  /* 10305e57 cmp dword ptr [0x1030b950], 2 */ { const u32 m_ = (u32)(0x1030b950u); u32 a_ = M32(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305e5e mov dword ptr [0x1030bc00], eax */ { const u32 m_ = (u32)(0x1030bc00u); M32(m_) = (u32)(eax); }
  /* 10305e63 jne 0x10305e83 */ if (!ZF_) goto L_10305e83;
  /* 10305e65 push 0x10309894 */ { u32 v_ = 0x10309894u; esp -= 4; M32(esp) = v_; }
  /* 10305e6a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305e6b call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x10305e6du; SAVEALL; call_ind(c, t_); RETCHK(0x10305e6du, 0x10305e6bu); LOADALL; }
  /* 10305e6d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305e6f mov dword ptr [0x1030bc08], eax */ { const u32 m_ = (u32)(0x1030bc08u); M32(m_) = (u32)(eax); }
  /* 10305e74 je 0x10305e83 */ if (ZF_) goto L_10305e83;
  /* 10305e76 push 0x1030987c */ { u32 v_ = 0x1030987cu; esp -= 4; M32(esp) = v_; }
  /* 10305e7b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305e7c call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x10305e7eu; SAVEALL; call_ind(c, t_); RETCHK(0x10305e7eu, 0x10305e7cu); LOADALL; }
  /* 10305e7e mov dword ptr [0x1030bc04], eax */ { const u32 m_ = (u32)(0x1030bc04u); M32(m_) = (u32)(eax); }
L_10305e83:;
  /* 10305e83 mov eax, dword ptr [0x1030bc04] */ { const u32 m_ = (u32)(0x1030bc04u); eax = (u32)(M32(m_)); }
  /* 10305e88 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305e8a je 0x10305ec8 */ if (ZF_) goto L_10305ec8;
  /* 10305e8c call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10305e8eu; SAVEALL; call_ind(c, t_); RETCHK(0x10305e8eu, 0x10305e8cu); LOADALL; }
  /* 10305e8e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305e90 je 0x10305eaf */ if (ZF_) goto L_10305eaf;
  /* 10305e92 lea ecx, [ebp - 4] */ ecx = (u32)((u32)(ebp + 0xfffffffcu));
  /* 10305e95 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10305e96 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 10305e98 lea ecx, [ebp - 0x10] */ ecx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 10305e9b push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10305e9c push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10305e9e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10305e9f call dword ptr [0x1030bc08] */ { const u32 m_ = (u32)(0x1030bc08u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10305ea5u; SAVEALL; call_ind(c, t_); RETCHK(0x10305ea5u, 0x10305e9fu); LOADALL; }
  /* 10305ea5 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305ea7 je 0x10305eaf */ if (ZF_) goto L_10305eaf;
  /* 10305ea9 test byte ptr [ebp - 8], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305ead jne 0x10305ec8 */ if (!ZF_) goto L_10305ec8;
L_10305eaf:;
  /* 10305eaf cmp dword ptr [0x1030b95c], 4 */ { const u32 m_ = (u32)(0x1030b95cu); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10305eb6 jb 0x10305ec2 */ if (CF_) goto L_10305ec2;
  /* 10305eb8 or byte ptr [ebp + 0x12], 0x20 */ { const u32 m_ = (u32)(ebp + 0x12u); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10305ebc jmp 0x10305ee7 */ goto L_10305ee7;
L_10305ebe:;
  /* 10305ebe xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305ec0 jmp 0x10305ef7 */ goto L_10305ef7;
L_10305ec2:;
  /* 10305ec2 or byte ptr [ebp + 0x12], 4 */ { const u32 m_ = (u32)(ebp + 0x12u); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10305ec6 jmp 0x10305ee7 */ goto L_10305ee7;
L_10305ec8:;
  /* 10305ec8 mov eax, dword ptr [0x1030bbfc] */ { const u32 m_ = (u32)(0x1030bbfcu); eax = (u32)(M32(m_)); }
  /* 10305ecd test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305ecf je 0x10305ee7 */ if (ZF_) goto L_10305ee7;
  /* 10305ed1 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10305ed3u; SAVEALL; call_ind(c, t_); RETCHK(0x10305ed3u, 0x10305ed1u); LOADALL; }
  /* 10305ed3 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 10305ed5 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305ed7 je 0x10305ee7 */ if (ZF_) goto L_10305ee7;
  /* 10305ed9 mov eax, dword ptr [0x1030bc00] */ { const u32 m_ = (u32)(0x1030bc00u); eax = (u32)(M32(m_)); }
  /* 10305ede test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305ee0 je 0x10305ee7 */ if (ZF_) goto L_10305ee7;
  /* 10305ee2 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10305ee3 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10305ee5u; SAVEALL; call_ind(c, t_); RETCHK(0x10305ee5u, 0x10305ee3u); LOADALL; }
  /* 10305ee5 mov ebx, eax */ { ebx = (u32)(eax); }
L_10305ee7:;
  /* 10305ee7 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10305eea push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10305eed push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10305ef0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10305ef1 call dword ptr [0x1030bbf8] */ { const u32 m_ = (u32)(0x1030bbf8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10305ef7u; SAVEALL; call_ind(c, t_); RETCHK(0x10305ef7u, 0x10305ef1u); LOADALL; }
L_10305ef7:;
  /* 10305ef7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305ef8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10305ef9 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10305efa leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10305efb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10305f00(CPU *c) {
  NATIVE_HOOK(0x10305f00u) REGS; LOADALL;
L_10305f00:;
  /* 10305f00 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305f01 mov edi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edi = (u32)(M32(m_)); }
  /* 10305f05 jmp 0x10305f75 */ goto L_10305f75;
L_10305f75:;
  /* 10305f75 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10305f79 test ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305f7f je 0x10305f9e */ if (ZF_) goto L_10305f9e;
L_10305f81:;
  /* 10305f81 mov dl, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10305f83 add ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305f86 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305f88 je 0x10305ff0 */ if (ZF_) goto L_10305ff0;
  /* 10305f8a mov byte ptr [edi], dl */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((edx & 0xffu)); }
  /* 10305f8c add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10305f8f test ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305f95 jne 0x10305f81 */ if (!ZF_) goto L_10305f81;
  /* 10305f97 jmp 0x10305f9e */ goto L_10305f9e;
L_10305f99:;
  /* 10305f99 mov dword ptr [edi], edx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(edx); }
  /* 10305f9b add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10305f9e:;
  /* 10305f9e mov edx, 0x7efefeff */ { edx = (u32)(0x7efefeffu); }
  /* 10305fa3 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10305fa5 add edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10305fa7 xor eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305faa xor eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305fac mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10305fae add ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305fb1 test eax, 0x81010100 */ { u32 a_ = eax, b_ = 0x81010100u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305fb6 je 0x10305f99 */ if (ZF_) goto L_10305f99;
  /* 10305fb8 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305fba je 0x10305ff0 */ if (ZF_) goto L_10305ff0;
  /* 10305fbc test dh, dh */ { u32 a_ = ((edx >> 8) & 0xffu), b_ = ((edx >> 8) & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305fbe je 0x10305fe7 */ if (ZF_) goto L_10305fe7;
  /* 10305fc0 test edx, 0xff0000 */ { u32 a_ = edx, b_ = 0xff0000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305fc6 je 0x10305fda */ if (ZF_) goto L_10305fda;
  /* 10305fc8 test edx, 0xff000000 */ { u32 a_ = edx, b_ = 0xff000000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305fce je 0x10305fd2 */ if (ZF_) goto L_10305fd2;
  /* 10305fd0 jmp 0x10305f99 */ goto L_10305f99;
L_10305fd2:;
  /* 10305fd2 mov dword ptr [edi], edx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(edx); }
  /* 10305fd4 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10305fd8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305fd9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10305fda:;
  /* 10305fda mov word ptr [edi], dx */ { const u32 m_ = (u32)(edi); M16(m_) = (u16)((edx & 0xffffu)); }
  /* 10305fdd mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10305fe1 mov byte ptr [edi + 2], 0 */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)(0x0u); }
  /* 10305fe5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305fe6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10305fe7:;
  /* 10305fe7 mov word ptr [edi], dx */ { const u32 m_ = (u32)(edi); M16(m_) = (u16)((edx & 0xffffu)); }
  /* 10305fea mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10305fee pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305fef ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10305ff0:;
  /* 10305ff0 mov byte ptr [edi], dl */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((edx & 0xffu)); }
  /* 10305ff2 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10305ff6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305ff7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10305f10(CPU *c) {
  NATIVE_HOOK(0x10305f10u) REGS; LOADALL;
L_10305f10:;
  /* 10305f10 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10305f14 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10305f15 test ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305f1b je 0x10305f30 */ if (ZF_) goto L_10305f30;
L_10305f1d:;
  /* 10305f1d mov al, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10305f1f add ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305f22 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305f24 je 0x10305f63 */ if (ZF_) goto L_10305f63;
  /* 10305f26 test ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305f2c jne 0x10305f1d */ if (!ZF_) goto L_10305f1d;
  /* 10305f2e mov edi, edi */ { edi = (u32)(edi); }
L_10305f30:;
  /* 10305f30 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10305f32 mov edx, 0x7efefeff */ { edx = (u32)(0x7efefeffu); }
  /* 10305f37 add edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10305f39 xor eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305f3c xor eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305f3e add ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305f41 test eax, 0x81010100 */ { u32 a_ = eax, b_ = 0x81010100u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305f46 je 0x10305f30 */ if (ZF_) goto L_10305f30;
  /* 10305f48 mov eax, dword ptr [ecx - 4] */ { const u32 m_ = (u32)(ecx + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10305f4b test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305f4d je 0x10305f72 */ if (ZF_) goto L_10305f72;
  /* 10305f4f test ah, ah */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = ((eax >> 8) & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305f51 je 0x10305f6d */ if (ZF_) goto L_10305f6d;
  /* 10305f53 test eax, 0xff0000 */ { u32 a_ = eax, b_ = 0xff0000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305f58 je 0x10305f68 */ if (ZF_) goto L_10305f68;
  /* 10305f5a test eax, 0xff000000 */ { u32 a_ = eax, b_ = 0xff000000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305f5f je 0x10305f63 */ if (ZF_) goto L_10305f63;
  /* 10305f61 jmp 0x10305f30 */ goto L_10305f30;
L_10305f63:;
  /* 10305f63 lea edi, [ecx - 1] */ edi = (u32)((u32)(ecx + 0xffffffffu));
  /* 10305f66 jmp 0x10305f75 */ goto L_10305f75;
L_10305f68:;
  /* 10305f68 lea edi, [ecx - 2] */ edi = (u32)((u32)(ecx + 0xfffffffeu));
  /* 10305f6b jmp 0x10305f75 */ goto L_10305f75;
L_10305f6d:;
  /* 10305f6d lea edi, [ecx - 3] */ edi = (u32)((u32)(ecx + 0xfffffffdu));
  /* 10305f70 jmp 0x10305f75 */ goto L_10305f75;
L_10305f72:;
  /* 10305f72 lea edi, [ecx - 4] */ edi = (u32)((u32)(ecx + 0xfffffffcu));
L_10305f75:;
  /* 10305f75 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10305f79 test ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305f7f je 0x10305f9e */ if (ZF_) goto L_10305f9e;
L_10305f81:;
  /* 10305f81 mov dl, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10305f83 add ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305f86 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305f88 je 0x10305ff0 */ if (ZF_) goto L_10305ff0;
  /* 10305f8a mov byte ptr [edi], dl */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((edx & 0xffu)); }
  /* 10305f8c add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10305f8f test ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305f95 jne 0x10305f81 */ if (!ZF_) goto L_10305f81;
  /* 10305f97 jmp 0x10305f9e */ goto L_10305f9e;
L_10305f99:;
  /* 10305f99 mov dword ptr [edi], edx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(edx); }
  /* 10305f9b add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10305f9e:;
  /* 10305f9e mov edx, 0x7efefeff */ { edx = (u32)(0x7efefeffu); }
  /* 10305fa3 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10305fa5 add edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10305fa7 xor eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305faa xor eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10305fac mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10305fae add ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10305fb1 test eax, 0x81010100 */ { u32 a_ = eax, b_ = 0x81010100u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305fb6 je 0x10305f99 */ if (ZF_) goto L_10305f99;
  /* 10305fb8 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305fba je 0x10305ff0 */ if (ZF_) goto L_10305ff0;
  /* 10305fbc test dh, dh */ { u32 a_ = ((edx >> 8) & 0xffu), b_ = ((edx >> 8) & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10305fbe je 0x10305fe7 */ if (ZF_) goto L_10305fe7;
  /* 10305fc0 test edx, 0xff0000 */ { u32 a_ = edx, b_ = 0xff0000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305fc6 je 0x10305fda */ if (ZF_) goto L_10305fda;
  /* 10305fc8 test edx, 0xff000000 */ { u32 a_ = edx, b_ = 0xff000000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10305fce je 0x10305fd2 */ if (ZF_) goto L_10305fd2;
  /* 10305fd0 jmp 0x10305f99 */ goto L_10305f99;
L_10305fd2:;
  /* 10305fd2 mov dword ptr [edi], edx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(edx); }
  /* 10305fd4 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10305fd8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305fd9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10305fda:;
  /* 10305fda mov word ptr [edi], dx */ { const u32 m_ = (u32)(edi); M16(m_) = (u16)((edx & 0xffffu)); }
  /* 10305fdd mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10305fe1 mov byte ptr [edi + 2], 0 */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)(0x0u); }
  /* 10305fe5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305fe6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10305fe7:;
  /* 10305fe7 mov word ptr [edi], dx */ { const u32 m_ = (u32)(edi); M16(m_) = (u16)((edx & 0xffffu)); }
  /* 10305fea mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10305fee pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305fef ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10305ff0:;
  /* 10305ff0 mov byte ptr [edi], dl */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((edx & 0xffu)); }
  /* 10305ff2 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10305ff6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10305ff7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306000(CPU *c) {
  NATIVE_HOOK(0x10306000u) REGS; LOADALL;
L_10306000:;
  /* 10306000 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10306004 test ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030600a je 0x10306030 */ if (ZF_) goto L_10306030;
L_1030600c:;
  /* 1030600c mov al, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030600e add ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10306011 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10306013 je 0x10306063 */ if (ZF_) goto L_10306063;
  /* 10306015 test ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030601b jne 0x1030600c */ if (!ZF_) goto L_1030600c;
  /* 1030601d add eax, 0 */ { u32 a_ = eax, b_ = 0x0u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10306022 lea esp, [esp] */ esp = (u32)((u32)(esp));
  /* 10306029 lea esp, [esp] */ esp = (u32)((u32)(esp));
L_10306030:;
  /* 10306030 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10306032 mov edx, 0x7efefeff */ { edx = (u32)(0x7efefeffu); }
  /* 10306037 add edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10306039 xor eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030603c xor eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030603e add ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10306041 test eax, 0x81010100 */ { u32 a_ = eax, b_ = 0x81010100u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306046 je 0x10306030 */ if (ZF_) goto L_10306030;
  /* 10306048 mov eax, dword ptr [ecx - 4] */ { const u32 m_ = (u32)(ecx + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 1030604b test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1030604d je 0x10306081 */ if (ZF_) goto L_10306081;
  /* 1030604f test ah, ah */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = ((eax >> 8) & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10306051 je 0x10306077 */ if (ZF_) goto L_10306077;
  /* 10306053 test eax, 0xff0000 */ { u32 a_ = eax, b_ = 0xff0000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306058 je 0x1030606d */ if (ZF_) goto L_1030606d;
  /* 1030605a test eax, 0xff000000 */ { u32 a_ = eax, b_ = 0xff000000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030605f je 0x10306063 */ if (ZF_) goto L_10306063;
  /* 10306061 jmp 0x10306030 */ goto L_10306030;
L_10306063:;
  /* 10306063 lea eax, [ecx - 1] */ eax = (u32)((u32)(ecx + 0xffffffffu));
  /* 10306066 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1030606a sub eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030606c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1030606d:;
  /* 1030606d lea eax, [ecx - 2] */ eax = (u32)((u32)(ecx + 0xfffffffeu));
  /* 10306070 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10306074 sub eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10306076 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306077:;
  /* 10306077 lea eax, [ecx - 3] */ eax = (u32)((u32)(ecx + 0xfffffffdu));
  /* 1030607a mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1030607e sub eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10306080 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306081:;
  /* 10306081 lea eax, [ecx - 4] */ eax = (u32)((u32)(ecx + 0xfffffffcu));
  /* 10306084 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10306088 sub eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030608a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030608b(CPU *c) {
  NATIVE_HOOK(0x1030608bu) REGS; LOADALL;
L_1030608b:;
  /* 1030608b push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1030608c mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1030608e sub esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10306091 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10306092 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306093 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10306096 mov ebx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10306099 test bl, 3 */ { u32 a_ = (ebx & 0xffu), b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1030609c jne 0x103060b9 */ if (!ZF_) goto L_103060b9;
  /* 1030609e mov eax, dword ptr fs:[0x18] */ { const u32 m_ = (u32)(0x18u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 103060a4 mov dword ptr [ebp + 8], eax */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(eax); }
  /* 103060a7 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103060aa mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103060ad cmp ebx, ecx */ { u32 a_ = ebx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103060af mov dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 103060b2 jb 0x103060c0 */ if (CF_) goto L_103060c0;
  /* 103060b4 cmp ebx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103060b7 jae 0x103060c0 */ if (!CF_) goto L_103060c0;
L_103060b9:;
  /* 103060b9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103060bb jmp 0x103062b0 */ goto L_103062b0;
L_103060c0:;
  /* 103060c0 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103060c1 mov edi, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); edi = (u32)(M32(m_)); }
  /* 103060c4 cmp edi, -1 */ { u32 a_ = edi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103060c7 jne 0x103060d1 */ if (!ZF_) goto L_103060d1;
L_103060c9:;
  /* 103060c9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103060cb inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103060cc jmp 0x103062af */ goto L_103062af;
L_103060d1:;
  /* 103060d1 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 103060d3 mov dword ptr [ebp + 8], edx */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(edx); }
  /* 103060d6 mov eax, ebx */ { eax = (u32)(ebx); }
L_103060d8:;
  /* 103060d8 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 103060da cmp ecx, -1 */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103060dd je 0x103060e7 */ if (ZF_) goto L_103060e7;
  /* 103060df cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103060e1 jae 0x1030622c */ if (!CF_) goto L_1030622c;
L_103060e7:;
  /* 103060e7 cmp dword ptr [eax + 4], 0 */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103060eb je 0x103060f0 */ if (ZF_) goto L_103060f0;
  /* 103060ed inc dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_103060f0:;
  /* 103060f0 inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103060f1 add eax, 0xc */ { u32 a_ = eax, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103060f4 cmp edx, edi */ { u32 a_ = edx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103060f6 jbe 0x103060d8 */ if ((CF_|ZF_)) goto L_103060d8;
  /* 103060f8 cmp dword ptr [ebp + 8], 0 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103060fc je 0x10306112 */ if (ZF_) goto L_10306112;
  /* 103060fe mov eax, dword ptr [esi - 8] */ { const u32 m_ = (u32)(esi + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 10306101 cmp eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306104 jb 0x1030622c */ if (CF_) goto L_1030622c;
  /* 1030610a cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030610c jae 0x1030622c */ if (!CF_) goto L_1030622c;
L_10306112:;
  /* 10306112 mov eax, dword ptr [0x1030bc10] */ { const u32 m_ = (u32)(0x1030bc10u); eax = (u32)(M32(m_)); }
  /* 10306117 mov edi, ebx */ { edi = (u32)(ebx); }
  /* 10306119 and edi, 0xfffff000 */ { u32 a_ = edi, b_ = 0xfffff000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1030611f xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10306121 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306123 jle 0x10306137 */ if ((ZF_|LT_)) goto L_10306137;
L_10306125:;
  /* 10306125 cmp dword ptr [esi*4 + 0x1030bc18], edi */ { const u32 m_ = (u32)(esi * 4u + 0x1030bc18u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030612c je 0x10306230 */ if (ZF_) goto L_10306230;
  /* 10306132 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306133 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306135 jl 0x10306125 */ if (LT_) goto L_10306125;
L_10306137:;
  /* 10306137 push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 10306139 lea eax, [ebp - 0x20] */ eax = (u32)((u32)(ebp + 0xffffffe0u));
  /* 1030613c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030613d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1030613e call dword ptr [0x103090b0] */ { const u32 m_ = (u32)(0x103090b0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10306144u; SAVEALL; call_ind(c, t_); RETCHK(0x10306144u, 0x1030613eu); LOADALL; }
  /* 10306144 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306146 je 0x103062ac */ if (ZF_) goto L_103062ac;
  /* 1030614c cmp dword ptr [ebp - 8], 0x1000000 */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = M32(m_), b_ = 0x1000000u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306153 jne 0x103062ac */ if (!ZF_) goto L_103062ac;
  /* 10306159 test byte ptr [ebp - 0xc], 0xcc */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); u32 a_ = M8(m_), b_ = 0xccu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1030615d je 0x103061b5 */ if (ZF_) goto L_103061b5;
  /* 1030615f mov ecx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); ecx = (u32)(M32(m_)); }
  /* 10306162 cmp word ptr [ecx], 0x5a4d */ { const u32 m_ = (u32)(ecx); u32 a_ = M16(m_), b_ = 0x5a4du; u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 10306167 jne 0x103062ac */ if (!ZF_) goto L_103062ac;
  /* 1030616d mov eax, dword ptr [ecx + 0x3c] */ { const u32 m_ = (u32)(ecx + 0x3cu); eax = (u32)(M32(m_)); }
  /* 10306170 add eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10306172 cmp dword ptr [eax], 0x4550 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x4550u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306178 jne 0x103062ac */ if (!ZF_) goto L_103062ac;
  /* 1030617e cmp word ptr [eax + 0x18], 0x10b */ { const u32 m_ = (u32)(eax + 0x18u); u32 a_ = M16(m_), b_ = 0x10bu; u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 10306184 jne 0x103062ac */ if (!ZF_) goto L_103062ac;
  /* 1030618a sub ebx, ecx */ { u32 a_ = ebx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 1030618c cmp word ptr [eax + 6], 0 */ { const u32 m_ = (u32)(eax + 0x6u); u32 a_ = M16(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 10306191 movzx ecx, word ptr [eax + 0x14] */ { const u32 m_ = (u32)(eax + 0x14u); ecx = (u32)(M16(m_)); }
  /* 10306195 lea ecx, [ecx + eax + 0x18] */ ecx = (u32)((u32)(ecx + eax + 0x18u));
  /* 10306199 jbe 0x103062ac */ if ((CF_|ZF_)) goto L_103062ac;
  /* 1030619f mov eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); eax = (u32)(M32(m_)); }
  /* 103061a2 cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103061a4 jb 0x103061b5 */ if (CF_) goto L_103061b5;
  /* 103061a6 mov edx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); edx = (u32)(M32(m_)); }
  /* 103061a9 add edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 103061ab cmp ebx, edx */ { u32 a_ = ebx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103061ad jae 0x103061b5 */ if (!CF_) goto L_103061b5;
  /* 103061af test byte ptr [ecx + 0x27], 0x80 */ { const u32 m_ = (u32)(ecx + 0x27u); u32 a_ = M8(m_), b_ = 0x80u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 103061b3 jne 0x1030622c */ if (!ZF_) goto L_1030622c;
L_103061b5:;
  /* 103061b5 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 103061b7 push 0x1030bc58 */ { u32 v_ = 0x1030bc58u; esp -= 4; M32(esp) = v_; }
  /* 103061bc call dword ptr [0x103090ac] */ { const u32 m_ = (u32)(0x103090acu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103061c2u; SAVEALL; call_ind(c, t_); RETCHK(0x103061c2u, 0x103061bcu); LOADALL; }
  /* 103061c2 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103061c4 jne 0x103060c9 */ if (!ZF_) goto L_103060c9;
  /* 103061ca mov ecx, dword ptr [0x1030bc10] */ { const u32 m_ = (u32)(0x1030bc10u); ecx = (u32)(M32(m_)); }
  /* 103061d0 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103061d2 mov edx, ecx */ { edx = (u32)(ecx); }
  /* 103061d4 jle 0x103061e9 */ if ((ZF_|LT_)) goto L_103061e9;
  /* 103061d6 lea eax, [ecx*4 + 0x1030bc14] */ eax = (u32)((u32)(ecx * 4u + 0x1030bc14u));
L_103061dd:;
  /* 103061dd cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103061df je 0x103061e9 */ if (ZF_) goto L_103061e9;
  /* 103061e1 dec edx */ { u32 a_ = edx; u32 r_ = (a_ - 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103061e2 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103061e5 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103061e7 jg 0x103061dd */ if (!(ZF_|LT_)) goto L_103061dd;
L_103061e9:;
  /* 103061e9 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103061eb jne 0x1030621a */ if (!ZF_) goto L_1030621a;
  /* 103061ed push 0xf */ { u32 v_ = 0xfu; esp -= 4; M32(esp) = v_; }
  /* 103061ef pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103061f0 cmp ecx, ebx */ { u32 a_ = ecx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103061f2 jg 0x103061f6 */ if (!(ZF_|LT_)) goto L_103061f6;
  /* 103061f4 mov ebx, ecx */ { ebx = (u32)(ecx); }
L_103061f6:;
  /* 103061f6 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 103061f8 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103061fa jl 0x1030620e */ if (LT_) goto L_1030620e;
L_103061fc:;
  /* 103061fc lea eax, [edx*4 + 0x1030bc18] */ eax = (u32)((u32)(edx * 4u + 0x1030bc18u));
  /* 10306203 mov esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); esi = (u32)(M32(m_)); }
  /* 10306205 inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306206 cmp edx, ebx */ { u32 a_ = edx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306208 mov dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edi); }
  /* 1030620a mov edi, esi */ { edi = (u32)(esi); }
  /* 1030620c jle 0x103061fc */ if ((ZF_|LT_)) goto L_103061fc;
L_1030620e:;
  /* 1030620e cmp ecx, 0x10 */ { u32 a_ = ecx, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306211 jge 0x1030621a */ if (!LT_) goto L_1030621a;
  /* 10306213 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306214 mov dword ptr [0x1030bc10], ecx */ { const u32 m_ = (u32)(0x1030bc10u); M32(m_) = (u32)(ecx); }
L_1030621a:;
  /* 1030621a push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1030621c push 0x1030bc58 */ { u32 v_ = 0x1030bc58u; esp -= 4; M32(esp) = v_; }
  /* 10306221 call dword ptr [0x103090ac] */ { const u32 m_ = (u32)(0x103090acu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10306227u; SAVEALL; call_ind(c, t_); RETCHK(0x10306227u, 0x10306221u); LOADALL; }
  /* 10306227 jmp 0x103060c9 */ goto L_103060c9;
L_1030622c:;
  /* 1030622c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030622e jmp 0x103062af */ goto L_103062af;
L_10306230:;
  /* 10306230 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306232 jle 0x103060c9 */ if ((ZF_|LT_)) goto L_103060c9;
  /* 10306238 mov ebx, dword ptr [0x103090ac] */ { const u32 m_ = (u32)(0x103090acu); ebx = (u32)(M32(m_)); }
  /* 1030623e push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10306240 push 0x1030bc58 */ { u32 v_ = 0x1030bc58u; esp -= 4; M32(esp) = v_; }
  /* 10306245 call ebx */ { u32 t_ = ebx; esp -= 4; M32(esp) = 0x10306247u; SAVEALL; call_ind(c, t_); RETCHK(0x10306247u, 0x10306245u); LOADALL; }
  /* 10306247 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306249 jne 0x103060c9 */ if (!ZF_) goto L_103060c9;
  /* 1030624f cmp dword ptr [esi*4 + 0x1030bc18], edi */ { const u32 m_ = (u32)(esi * 4u + 0x1030bc18u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306256 je 0x10306286 */ if (ZF_) goto L_10306286;
  /* 10306258 mov eax, dword ptr [0x1030bc10] */ { const u32 m_ = (u32)(0x1030bc10u); eax = (u32)(M32(m_)); }
  /* 1030625d lea esi, [eax - 1] */ esi = (u32)((u32)(eax + 0xffffffffu));
  /* 10306260 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306262 jl 0x10306274 */ if (LT_) goto L_10306274;
L_10306264:;
  /* 10306264 cmp dword ptr [esi*4 + 0x1030bc18], edi */ { const u32 m_ = (u32)(esi * 4u + 0x1030bc18u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030626b je 0x10306270 */ if (ZF_) goto L_10306270;
  /* 1030626d dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030626e jns 0x10306264 */ if (!SF_) goto L_10306264;
L_10306270:;
  /* 10306270 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306272 jge 0x10306284 */ if (!LT_) goto L_10306284;
L_10306274:;
  /* 10306274 cmp eax, 0x10 */ { u32 a_ = eax, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306277 jge 0x1030627f */ if (!LT_) goto L_1030627f;
  /* 10306279 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030627a mov dword ptr [0x1030bc10], eax */ { const u32 m_ = (u32)(0x1030bc10u); M32(m_) = (u32)(eax); }
L_1030627f:;
  /* 1030627f lea esi, [eax - 1] */ esi = (u32)((u32)(eax + 0xffffffffu));
  /* 10306282 jmp 0x10306286 */ goto L_10306286;
L_10306284:;
  /* 10306284 je 0x1030629e */ if (ZF_) goto L_1030629e;
L_10306286:;
  /* 10306286 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10306288 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030628a jl 0x1030629e */ if (LT_) goto L_1030629e;
L_1030628c:;
  /* 1030628c lea eax, [ecx*4 + 0x1030bc18] */ eax = (u32)((u32)(ecx * 4u + 0x1030bc18u));
  /* 10306293 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10306295 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306296 cmp ecx, esi */ { u32 a_ = ecx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306298 mov dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edi); }
  /* 1030629a mov edi, edx */ { edi = (u32)(edx); }
  /* 1030629c jle 0x1030628c */ if ((ZF_|LT_)) goto L_1030628c;
L_1030629e:;
  /* 1030629e push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 103062a0 push 0x1030bc58 */ { u32 v_ = 0x1030bc58u; esp -= 4; M32(esp) = v_; }
  /* 103062a5 call ebx */ { u32 t_ = ebx; esp -= 4; M32(esp) = 0x103062a7u; SAVEALL; call_ind(c, t_); RETCHK(0x103062a7u, 0x103062a5u); LOADALL; }
  /* 103062a7 jmp 0x103060c9 */ goto L_103060c9;
L_103062ac:;
  /* 103062ac or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_103062af:;
  /* 103062af pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
L_103062b0:;
  /* 103062b0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103062b1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103062b2 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103062b3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103062b4(CPU *c) {
  NATIVE_HOOK(0x103062b4u) REGS; LOADALL;
L_103062b4:;
  /* 103062b4 mov eax, dword ptr [0x1030bc5c] */ { const u32 m_ = (u32)(0x1030bc5cu); eax = (u32)(M32(m_)); }
  /* 103062b9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103062bb je 0x103062cc */ if (ZF_) goto L_103062cc;
  /* 103062bd push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103062c1 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x103062c3u; SAVEALL; call_ind(c, t_); RETCHK(0x103062c3u, 0x103062c1u); LOADALL; }
  /* 103062c3 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103062c5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103062c6 je 0x103062cc */ if (ZF_) goto L_103062cc;
  /* 103062c8 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103062ca inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103062cb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103062cc:;
  /* 103062cc xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103062ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103062cf(CPU *c) {
  NATIVE_HOOK(0x103062cfu) REGS; LOADALL;
L_103062cf:;
  /* 103062cf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103062d0 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 103062d4 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 103062d6 cmp dword ptr [eax], 0xe06d7363 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0xe06d7363u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103062dc jne 0x103062fa */ if (!ZF_) goto L_103062fa;
  /* 103062de cmp dword ptr [eax + 0x10], 3 */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103062e2 jne 0x103062fa */ if (!ZF_) goto L_103062fa;
  /* 103062e4 mov eax, dword ptr [eax + 0x14] */ { const u32 m_ = (u32)(eax + 0x14u); eax = (u32)(M32(m_)); }
  /* 103062e7 cmp eax, 0x19930520 */ { u32 a_ = eax, b_ = 0x19930520u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103062ec je 0x103062f5 */ if (ZF_) goto L_103062f5;
  /* 103062ee cmp eax, 0x19930521 */ { u32 a_ = eax, b_ = 0x19930521u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103062f3 jne 0x103062fa */ if (!ZF_) goto L_103062fa;
L_103062f5:;
  /* 103062f5 call 0x1030430f */ esp -= 4; M32(esp) = 0x103062fau; SAVEALL; F_1030430f(c); ABI_CHECK(0x1030430fu, 0x103062f5u); RETCHK(0x103062fau, 0x103062f5u); LOADALL;
L_103062fa:;
  /* 103062fa mov eax, dword ptr [0x1030bc64] */ { const u32 m_ = (u32)(0x1030bc64u); eax = (u32)(M32(m_)); }
  /* 103062ff test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306301 je 0x10306317 */ if (ZF_) goto L_10306317;
  /* 10306303 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306304 call 0x10306400 */ esp -= 4; M32(esp) = 0x10306309u; SAVEALL; F_10306400(c); ABI_CHECK(0x10306400u, 0x10306304u); RETCHK(0x10306309u, 0x10306304u); LOADALL;
  /* 10306309 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030630b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030630c je 0x10306317 */ if (ZF_) goto L_10306317;
  /* 1030630e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030630f call dword ptr [0x1030bc64] */ { const u32 m_ = (u32)(0x1030bc64u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10306315u; SAVEALL; call_ind(c, t_); RETCHK(0x10306315u, 0x1030630fu); LOADALL; }
  /* 10306315 jmp 0x10306319 */ goto L_10306319;
L_10306317:;
  /* 10306317 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10306319:;
  /* 10306319 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030631a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_1030631d(CPU *c) {
  NATIVE_HOOK(0x1030631du) REGS; LOADALL;
L_1030631d:;
  /* 1030631d push 0x103062cf */ { u32 v_ = 0x103062cfu; esp -= 4; M32(esp) = v_; }
  /* 10306322 call dword ptr [0x103090b4] */ { const u32 m_ = (u32)(0x103090b4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10306328u; SAVEALL; call_ind(c, t_); RETCHK(0x10306328u, 0x10306322u); LOADALL; }
  /* 10306328 mov dword ptr [0x1030bc64], eax */ { const u32 m_ = (u32)(0x1030bc64u); M32(m_) = (u32)(eax); }
  /* 1030632d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030632f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306330(CPU *c) {
  NATIVE_HOOK(0x10306330u) REGS; LOADALL;
L_10306330:;
  /* 10306330 push dword ptr [0x1030bc64] */ { const u32 m_ = (u32)(0x1030bc64u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306336 call dword ptr [0x103090b4] */ { const u32 m_ = (u32)(0x103090b4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030633cu; SAVEALL; call_ind(c, t_); RETCHK(0x1030633cu, 0x10306336u); LOADALL; }
  /* 1030633c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306340(CPU *c) {
  NATIVE_HOOK(0x10306340u) REGS; LOADALL;
L_10306340:;
  /* 10306340 mov edx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); edx = (u32)(M32(m_)); }
  /* 10306344 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10306348 test edx, 3 */ { u32 a_ = edx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030634e jne 0x1030638c */ if (!ZF_) goto L_1030638c;
L_10306350:;
  /* 10306350 mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 10306352 cmp al, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = (eax & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10306354 jne 0x10306384 */ if (!ZF_) goto L_10306384;
  /* 10306356 or al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10306358 je 0x10306380 */ if (ZF_) goto L_10306380;
  /* 1030635a cmp ah, byte ptr [ecx + 1] */ { const u32 m_ = (u32)(ecx + 0x1u); u32 a_ = ((eax >> 8) & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1030635d jne 0x10306384 */ if (!ZF_) goto L_10306384;
  /* 1030635f or ah, ah */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = ((eax >> 8) & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffff00ffu) | (((u32)(r_) & 0xffu) << 8); }
  /* 10306361 je 0x10306380 */ if (ZF_) goto L_10306380;
  /* 10306363 shr eax, 0x10 */ { u32 n_ = (16u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10306366 cmp al, byte ptr [ecx + 2] */ { const u32 m_ = (u32)(ecx + 0x2u); u32 a_ = (eax & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10306369 jne 0x10306384 */ if (!ZF_) goto L_10306384;
  /* 1030636b or al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 1030636d je 0x10306380 */ if (ZF_) goto L_10306380;
  /* 1030636f cmp ah, byte ptr [ecx + 3] */ { const u32 m_ = (u32)(ecx + 0x3u); u32 a_ = ((eax >> 8) & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10306372 jne 0x10306384 */ if (!ZF_) goto L_10306384;
  /* 10306374 add ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10306377 add edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1030637a or ah, ah */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = ((eax >> 8) & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffff00ffu) | (((u32)(r_) & 0xffu) << 8); }
  /* 1030637c jne 0x10306350 */ if (!ZF_) goto L_10306350;
  /* 1030637e mov edi, edi */ { edi = (u32)(edi); }
L_10306380:;
  /* 10306380 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306382 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306384:;
  /* 10306384 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10306386 shl eax, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10306388 add eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030638b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1030638c:;
  /* 1030638c test edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306392 je 0x103063ac */ if (ZF_) goto L_103063ac;
  /* 10306394 mov al, byte ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306396 add edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10306399 cmp al, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = (eax & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1030639b jne 0x10306384 */ if (!ZF_) goto L_10306384;
  /* 1030639d add ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 103063a0 or al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 103063a2 je 0x10306380 */ if (ZF_) goto L_10306380;
  /* 103063a4 test edx, 2 */ { u32 a_ = edx, b_ = 0x2u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103063aa je 0x10306350 */ if (ZF_) goto L_10306350;
L_103063ac:;
  /* 103063ac mov ax, word ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 103063af add edx, 2 */ { u32 a_ = edx, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 103063b2 cmp al, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = (eax & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103063b4 jne 0x10306384 */ if (!ZF_) goto L_10306384;
  /* 103063b6 or al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 103063b8 je 0x10306380 */ if (ZF_) goto L_10306380;
  /* 103063ba cmp ah, byte ptr [ecx + 1] */ { const u32 m_ = (u32)(ecx + 0x1u); u32 a_ = ((eax >> 8) & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103063bd jne 0x10306384 */ if (!ZF_) goto L_10306384;
  /* 103063bf or ah, ah */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = ((eax >> 8) & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffff00ffu) | (((u32)(r_) & 0xffu) << 8); }
  /* 103063c1 je 0x10306380 */ if (ZF_) goto L_10306380;
  /* 103063c3 add ecx, 2 */ { u32 a_ = ecx, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 103063c6 jmp 0x10306350 */ goto L_10306350;
}

void F_103063c8(CPU *c) {
  NATIVE_HOOK(0x103063c8u) REGS; LOADALL;
L_103063c8:;
  /* 103063c8 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103063c9 push dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103063cd xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103063cf push dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103063d3 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103063d4 call dword ptr [0x103090b8] */ { const u32 m_ = (u32)(0x103090b8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103063dau; SAVEALL; call_ind(c, t_); RETCHK(0x103063dau, 0x103063d4u); LOADALL; }
  /* 103063da test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103063dc je 0x103063e0 */ if (ZF_) goto L_103063e0;
  /* 103063de xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
L_103063e0:;
  /* 103063e0 mov eax, esi */ { eax = (u32)(esi); }
  /* 103063e2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103063e3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103063e4(CPU *c) {
  NATIVE_HOOK(0x103063e4u) REGS; LOADALL;
L_103063e4:;
  /* 103063e4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103063e5 push dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103063e9 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103063eb push dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103063ef inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103063f0 call dword ptr [0x103090a4] */ { const u32 m_ = (u32)(0x103090a4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103063f6u; SAVEALL; call_ind(c, t_); RETCHK(0x103063f6u, 0x103063f0u); LOADALL; }
  /* 103063f6 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103063f8 je 0x103063fc */ if (ZF_) goto L_103063fc;
  /* 103063fa xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
L_103063fc:;
  /* 103063fc mov eax, esi */ { eax = (u32)(esi); }
  /* 103063fe pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103063ff ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306400(CPU *c) {
  NATIVE_HOOK(0x10306400u) REGS; LOADALL;
L_10306400:;
  /* 10306400 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306401 push dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306405 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10306407 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306408 call dword ptr [0x103090bc] */ { const u32 m_ = (u32)(0x103090bcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030640eu; SAVEALL; call_ind(c, t_); RETCHK(0x1030640eu, 0x10306408u); LOADALL; }
  /* 1030640e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306410 je 0x10306414 */ if (ZF_) goto L_10306414;
  /* 10306412 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
L_10306414:;
  /* 10306414 mov eax, esi */ { eax = (u32)(esi); }
  /* 10306416 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306417 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306420(CPU *c) {
  NATIVE_HOOK(0x10306420u) REGS; LOADALL;
L_10306420:;
  /* 10306420 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10306421 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10306423 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10306424 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306425 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10306428 mov ecx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1030642b mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 1030642e mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10306430 mov edx, ecx */ { edx = (u32)(ecx); }
  /* 10306432 add eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10306434 cmp edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306436 jbe 0x10306440 */ if ((CF_|ZF_)) goto L_10306440;
  /* 10306438 cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030643a jb 0x103065bc */ if (CF_) goto L_103065bc;
L_10306440:;
  /* 10306440 test edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306446 jne 0x1030645c */ if (!ZF_) goto L_1030645c;
  /* 10306448 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030644b and edx, 3 */ { u32 a_ = edx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1030644e cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306451 jb 0x1030647c */ if (CF_) goto L_1030647c;
  /* 10306453 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10306455 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030645c:;
  /* 1030645c mov eax, edi */ { eax = (u32)(edi); }
  /* 1030645e mov edx, 3 */ { edx = (u32)(0x3u); }
  /* 10306463 sub ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10306466 jb 0x10306474 */ if (CF_) goto L_10306474;
  /* 10306468 and eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030646b add ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1030646d jmp dword ptr [eax*4 + 0x10306480] */ { const u32 m_ = (u32)(eax * 4u + 0x10306480u); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_10306474:;
  /* 10306474 jmp dword ptr [ecx*4 + 0x1030657c] */ { const u32 m_ = (u32)(ecx * 4u + 0x1030657cu); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_1030647c:;
  /* 1030647c jmp dword ptr [ecx*4 + 0x10306500] */ { const u32 m_ = (u32)(ecx * 4u + 0x10306500u); u32 t_ = M32(m_); switch (t_) { case 0x10306520u: goto L_10306520; case 0x10306528u: goto L_10306528; case 0x10306530u: goto L_10306530; case 0x10306538u: goto L_10306538; case 0x10306540u: goto L_10306540; case 0x10306548u: goto L_10306548; case 0x10306550u: goto L_10306550; case 0x10306563u: goto L_10306563; default: SAVEALL; call_ind(c, t_); return; } }
L_10306520:;
  /* 10306520 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10306524 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10306528:;
  /* 10306528 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030652c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_10306530:;
  /* 10306530 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10306534 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_10306538:;
  /* 10306538 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030653c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_10306540:;
  /* 10306540 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10306544 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_10306548:;
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10306550:;
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10306563:;
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065bc:;
  /* 103065bc lea esi, [ecx + esi - 4] */ esi = (u32)((u32)(ecx + esi + 0xfffffffcu));
  /* 103065c0 lea edi, [ecx + edi - 4] */ edi = (u32)((u32)(ecx + edi + 0xfffffffcu));
  /* 103065c4 test edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103065ca jne 0x103065f0 */ if (!ZF_) goto L_103065f0;
  /* 103065cc shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103065cf and edx, 3 */ { u32 a_ = edx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 103065d2 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103065d5 jb 0x103065e4 */ if (CF_) goto L_103065e4;
  /* 103065d7 std */ c->df = 1;
  /* 103065d8 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103065da cld */ c->df = 0;
  /* 103065db jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_103065e4:;
  /* 103065e4 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103065e6 jmp dword ptr [ecx*4 + 0x103066b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x103066b8u); u32 t_ = M32(m_); switch (t_) { case 0x103066ffu: goto L_103066ff; default: SAVEALL; call_ind(c, t_); return; } }
L_103065f0:;
  /* 103065f0 mov eax, edi */ { eax = (u32)(edi); }
  /* 103065f2 mov edx, 3 */ { edx = (u32)(0x3u); }
  /* 103065f7 cmp ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103065fa jb 0x10306608 */ if (CF_) goto L_10306608;
  /* 103065fc and eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103065ff sub ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10306601 jmp dword ptr [eax*4 + 0x1030660c] */ { const u32 m_ = (u32)(eax * 4u + 0x1030660cu); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_10306608:;
  /* 10306608 jmp dword ptr [ecx*4 + 0x10306708] */ { const u32 m_ = (u32)(ecx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_103066ff:;
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306480(CPU *c) {
  NATIVE_HOOK(0x10306480u) REGS; LOADALL;
  goto L_10306480;
L_1030647c:;
  /* 1030647c jmp dword ptr [ecx*4 + 0x10306500] */ { const u32 m_ = (u32)(ecx * 4u + 0x10306500u); u32 t_ = M32(m_); switch (t_) { case 0x10306520u: goto L_10306520; case 0x10306528u: goto L_10306528; case 0x10306530u: goto L_10306530; case 0x10306538u: goto L_10306538; case 0x10306540u: goto L_10306540; case 0x10306548u: goto L_10306548; case 0x10306550u: goto L_10306550; case 0x10306563u: goto L_10306563; default: SAVEALL; call_ind(c, t_); return; } }
L_10306480:;
  /* 10306480 xor byte ptr gs:[eax], dl */ TRAP(0x10306480u, "unimpl xor byte ptr gs:[eax], dl");
  /* 10306483 nop */ ;
  /* 10306484 nop */ ;
  /* 10306485 xor byte ptr fs:[eax], dl */ { const u32 m_ = (u32)(eax + c->fs_base); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306488 mov esp, 0xe0103064 */ { esp = (u32)(0xe0103064u); }
  /* 1030648d xor byte ptr fs:[eax], dl */ { const u32 m_ = (u32)(eax + c->fs_base); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306490 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10306492 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306494 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306496 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306499 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030649c mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030649f shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103064a2 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103064a5 add esi, 3 */ { u32 a_ = esi, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103064a8 add edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103064ab cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103064ae jb 0x1030647c */ if (CF_) goto L_1030647c;
  /* 103064b0 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103064b2 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_10306520:;
  /* 10306520 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10306524 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10306528:;
  /* 10306528 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030652c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_10306530:;
  /* 10306530 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10306534 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_10306538:;
  /* 10306538 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030653c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_10306540:;
  /* 10306540 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10306544 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_10306548:;
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10306550:;
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10306563:;
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306490(CPU *c) {
  NATIVE_HOOK(0x10306490u) REGS; LOADALL;
  goto L_10306490;
L_1030647c:;
  /* 1030647c jmp dword ptr [ecx*4 + 0x10306500] */ { const u32 m_ = (u32)(ecx * 4u + 0x10306500u); u32 t_ = M32(m_); switch (t_) { case 0x10306520u: goto L_10306520; case 0x10306528u: goto L_10306528; case 0x10306530u: goto L_10306530; case 0x10306538u: goto L_10306538; case 0x10306540u: goto L_10306540; case 0x10306548u: goto L_10306548; case 0x10306550u: goto L_10306550; case 0x10306563u: goto L_10306563; default: SAVEALL; call_ind(c, t_); return; } }
L_10306490:;
  /* 10306490 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10306492 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306494 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306496 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306499 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030649c mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030649f shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103064a2 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103064a5 add esi, 3 */ { u32 a_ = esi, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103064a8 add edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103064ab cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103064ae jb 0x1030647c */ if (CF_) goto L_1030647c;
  /* 103064b0 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103064b2 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_10306520:;
  /* 10306520 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10306524 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10306528:;
  /* 10306528 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030652c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_10306530:;
  /* 10306530 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10306534 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_10306538:;
  /* 10306538 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030653c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_10306540:;
  /* 10306540 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10306544 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_10306548:;
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10306550:;
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10306563:;
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103064bc(CPU *c) {
  NATIVE_HOOK(0x103064bcu) REGS; LOADALL;
  goto L_103064bc;
L_1030647c:;
  /* 1030647c jmp dword ptr [ecx*4 + 0x10306500] */ { const u32 m_ = (u32)(ecx * 4u + 0x10306500u); u32 t_ = M32(m_); switch (t_) { case 0x10306520u: goto L_10306520; case 0x10306528u: goto L_10306528; case 0x10306530u: goto L_10306530; case 0x10306538u: goto L_10306538; case 0x10306540u: goto L_10306540; case 0x10306548u: goto L_10306548; case 0x10306550u: goto L_10306550; case 0x10306563u: goto L_10306563; default: SAVEALL; call_ind(c, t_); return; } }
L_103064bc:;
  /* 103064bc and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 103064be mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103064c0 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103064c2 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103064c5 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103064c8 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103064cb add esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103064ce add edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103064d1 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103064d4 jb 0x1030647c */ if (CF_) goto L_1030647c;
  /* 103064d6 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103064d8 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_10306520:;
  /* 10306520 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10306524 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10306528:;
  /* 10306528 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030652c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_10306530:;
  /* 10306530 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10306534 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_10306538:;
  /* 10306538 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030653c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_10306540:;
  /* 10306540 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10306544 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_10306548:;
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10306550:;
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10306563:;
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103064e0(CPU *c) {
  NATIVE_HOOK(0x103064e0u) REGS; LOADALL;
  goto L_103064e0;
L_1030647c:;
  /* 1030647c jmp dword ptr [ecx*4 + 0x10306500] */ { const u32 m_ = (u32)(ecx * 4u + 0x10306500u); u32 t_ = M32(m_); switch (t_) { case 0x10306520u: goto L_10306520; case 0x10306528u: goto L_10306528; case 0x10306530u: goto L_10306530; case 0x10306538u: goto L_10306538; case 0x10306540u: goto L_10306540; case 0x10306548u: goto L_10306548; case 0x10306550u: goto L_10306550; case 0x10306563u: goto L_10306563; default: SAVEALL; call_ind(c, t_); return; } }
L_103064e0:;
  /* 103064e0 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 103064e2 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103064e4 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103064e6 add esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103064e9 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103064ec add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103064ef cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103064f2 jb 0x1030647c */ if (CF_) goto L_1030647c;
  /* 103064f4 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103064f6 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_10306520:;
  /* 10306520 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10306524 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10306528:;
  /* 10306528 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030652c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_10306530:;
  /* 10306530 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10306534 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_10306538:;
  /* 10306538 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030653c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_10306540:;
  /* 10306540 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10306544 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_10306548:;
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10306550:;
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10306563:;
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306500(CPU *c) {
  NATIVE_HOOK(0x10306500u) REGS; LOADALL;
L_10306500:;
  /* 10306500 arpl word ptr [ebp + 0x30], sp */ TRAP(0x10306500u, "arpl");
}

void F_10306520(CPU *c) {
  NATIVE_HOOK(0x10306520u) REGS; LOADALL;
L_10306520:;
  /* 10306520 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10306524 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10306528 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030652c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 10306530 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10306534 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 10306538 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030653c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 10306540 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10306544 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306528(CPU *c) {
  NATIVE_HOOK(0x10306528u) REGS; LOADALL;
L_10306528:;
  /* 10306528 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030652c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 10306530 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10306534 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 10306538 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030653c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 10306540 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10306544 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306530(CPU *c) {
  NATIVE_HOOK(0x10306530u) REGS; LOADALL;
L_10306530:;
  /* 10306530 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10306534 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 10306538 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030653c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 10306540 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10306544 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306538(CPU *c) {
  NATIVE_HOOK(0x10306538u) REGS; LOADALL;
L_10306538:;
  /* 10306538 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030653c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 10306540 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10306544 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306540(CPU *c) {
  NATIVE_HOOK(0x10306540u) REGS; LOADALL;
L_10306540:;
  /* 10306540 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10306544 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306548(CPU *c) {
  NATIVE_HOOK(0x10306548u) REGS; LOADALL;
L_10306548:;
  /* 10306548 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030654c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306550(CPU *c) {
  NATIVE_HOOK(0x10306550u) REGS; LOADALL;
L_10306550:;
  /* 10306550 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10306554 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306558 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030655f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306561 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306563(CPU *c) {
  NATIVE_HOOK(0x10306563u) REGS; LOADALL;
L_10306563:;
  /* 10306563 jmp dword ptr [edx*4 + 0x1030656c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030656cu); u32 t_ = M32(m_); switch (t_) { case 0x1030657cu: goto L_1030657c; case 0x10306584u: goto L_10306584; case 0x10306590u: goto L_10306590; case 0x103065a4u: goto L_103065a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030656c(CPU *c) {
  NATIVE_HOOK(0x1030656cu) REGS; LOADALL;
L_1030656c:;
  /* 1030656c jl 0x103065d3 */ if (LT_) goto L_103065d3;
  /* 1030656e xor byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306570 test byte ptr [ebp + 0x30], ah */ { const u32 m_ = (u32)(ebp + 0x30u); u32 a_ = M8(m_), b_ = ((eax >> 8) & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10306573 adc byte ptr [eax - 0x5befcf9b], dl */ { const u32 m_ = (u32)(eax + 0xa4103065u); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 10306579 xor byte ptr gs:[eax], dl */ TRAP(0x10306579u, "unimpl xor byte ptr gs:[eax], dl");
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103065d3:;
  /* 103065d3 stc */ SETC(OP_RAW, 1, 0, 0, 4);
  /* 103065d4 or byte ptr [edx + 0xd], dh */ { const u32 m_ = (u32)(edx + 0xdu); u32 a_ = M8(m_), b_ = ((edx >> 8) & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 103065d7 std */ c->df = 1;
  /* 103065d8 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103065da cld */ c->df = 0;
  /* 103065db jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030657c(CPU *c) {
  NATIVE_HOOK(0x1030657cu) REGS; LOADALL;
L_1030657c:;
  /* 1030657c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030657f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306580 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306581 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306584(CPU *c) {
  NATIVE_HOOK(0x10306584u) REGS; LOADALL;
L_10306584:;
  /* 10306584 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306586 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306588 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030658b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030658c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030658d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030658e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306590(CPU *c) {
  NATIVE_HOOK(0x10306590u) REGS; LOADALL;
L_10306590:;
  /* 10306590 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306592 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306594 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306597 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030659a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030659d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030659e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030659f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103065a4(CPU *c) {
  NATIVE_HOOK(0x103065a4u) REGS; LOADALL;
L_103065a4:;
  /* 103065a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103065b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103065b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103065b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103065b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103065b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103065ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030660c(CPU *c) {
  NATIVE_HOOK(0x1030660cu) REGS; LOADALL;
L_1030660c:;
  /* 1030660c xor byte ptr [bx + si], dl */ TRAP(0x1030660cu, "unimpl xor byte ptr [bx + si], dl");
  /* 1030660f nop */ ;
  /* 10306610 sbb al, 0x66 */ { u32 a_ = (eax & 0xffu), b_ = 0x66u; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10306612 xor byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306614 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306615 xor byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306618 push 0x8a103066 */ { u32 v_ = 0x8a103066u; esp -= 4; M32(esp) = v_; }
  /* 1030661d inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030661e add esp, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); u32 a_ = esp, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10306620 ror dword ptr [eax - 0x117cfcb9], 1 */ { const u32 m_ = (u32)(eax + 0xee830347u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 k_ = n_ % 32u; u32 r_ = k_ ? (((a_ >> k_) | (a_ << (32u - k_))) & 0xffffffffu) : a_; u32 cf_ = (r_ >> 31) & 1u; u32 of_ = ((r_ >> 31) ^ (r_ >> 30)) & 1u; u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); M32(m_) = (u32)(r_); } }
  /* 10306626 add ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10306628 jmp 0x121fe92f */ TRAP(0x121fe92fu, "bad jump target");
}

void F_1030661c(CPU *c) {
  NATIVE_HOOK(0x1030661cu) REGS; LOADALL;
  goto L_1030661c;
L_103065e4:;
  /* 103065e4 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103065e6 jmp dword ptr [ecx*4 + 0x103066b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x103066b8u); u32 t_ = M32(m_); switch (t_) { case 0x103066ffu: goto L_103066ff; default: SAVEALL; call_ind(c, t_); return; } }
L_1030661c:;
  /* 1030661c mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030661f and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10306621 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306624 sub esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306627 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030662a sub edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1030662d cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306630 jb 0x103065e4 */ if (CF_) goto L_103065e4;
  /* 10306632 std */ c->df = 1;
  /* 10306633 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10306635 cld */ c->df = 0;
  /* 10306636 jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_103066ff:;
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306640(CPU *c) {
  NATIVE_HOOK(0x10306640u) REGS; LOADALL;
  goto L_10306640;
L_103065e4:;
  /* 103065e4 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103065e6 jmp dword ptr [ecx*4 + 0x103066b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x103066b8u); u32 t_ = M32(m_); switch (t_) { case 0x103066ffu: goto L_103066ff; default: SAVEALL; call_ind(c, t_); return; } }
L_10306640:;
  /* 10306640 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306643 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10306645 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306648 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030664b shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030664e mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306651 sub esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306654 sub edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306657 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030665a jb 0x103065e4 */ if (CF_) goto L_103065e4;
  /* 1030665c std */ c->df = 1;
  /* 1030665d rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 1030665f cld */ c->df = 0;
  /* 10306660 jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_103066ff:;
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306668(CPU *c) {
  NATIVE_HOOK(0x10306668u) REGS; LOADALL;
  goto L_10306668;
L_103065e4:;
  /* 103065e4 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103065e6 jmp dword ptr [ecx*4 + 0x103066b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x103066b8u); u32 t_ = M32(m_); switch (t_) { case 0x103066ffu: goto L_103066ff; default: SAVEALL; call_ind(c, t_); return; } }
L_10306668:;
  /* 10306668 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030666b and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1030666d mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306670 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306673 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306676 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306679 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030667c mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030667f sub esi, 3 */ { u32 a_ = esi, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306682 sub edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306685 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306688 jb 0x103065e4 */ if (CF_) goto L_103065e4;
  /* 1030668e std */ c->df = 1;
  /* 1030668f rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10306691 cld */ c->df = 0;
  /* 10306692 jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_103066ff:;
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103066b8(CPU *c) {
  NATIVE_HOOK(0x103066b8u) REGS; LOADALL;
L_103066b8:;
  /* 103066b8 jmp dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
}

void F_103066bc(CPU *c) {
  NATIVE_HOOK(0x103066bcu) REGS; LOADALL;
L_103066bc:;
  /* 103066bc mov eax, dword ptr [esi + ecx*4 + 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x1cu); eax = (u32)(M32(m_)); }
  /* 103066c0 mov dword ptr [edi + ecx*4 + 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x1cu); M32(m_) = (u32)(eax); }
  /* 103066c4 mov eax, dword ptr [esi + ecx*4 + 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x18u); eax = (u32)(M32(m_)); }
  /* 103066c8 mov dword ptr [edi + ecx*4 + 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x18u); M32(m_) = (u32)(eax); }
  /* 103066cc mov eax, dword ptr [esi + ecx*4 + 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x14u); eax = (u32)(M32(m_)); }
  /* 103066d0 mov dword ptr [edi + ecx*4 + 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x14u); M32(m_) = (u32)(eax); }
  /* 103066d4 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 103066d8 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 103066dc mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 103066e0 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 103066e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103066e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103066ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103066f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103066f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103066fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103066fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103066c4(CPU *c) {
  NATIVE_HOOK(0x103066c4u) REGS; LOADALL;
L_103066c4:;
  /* 103066c4 mov eax, dword ptr [esi + ecx*4 + 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x18u); eax = (u32)(M32(m_)); }
  /* 103066c8 mov dword ptr [edi + ecx*4 + 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x18u); M32(m_) = (u32)(eax); }
  /* 103066cc mov eax, dword ptr [esi + ecx*4 + 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x14u); eax = (u32)(M32(m_)); }
  /* 103066d0 mov dword ptr [edi + ecx*4 + 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x14u); M32(m_) = (u32)(eax); }
  /* 103066d4 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 103066d8 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 103066dc mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 103066e0 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 103066e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103066e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103066ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103066f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103066f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103066fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103066fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103066cc(CPU *c) {
  NATIVE_HOOK(0x103066ccu) REGS; LOADALL;
L_103066cc:;
  /* 103066cc mov eax, dword ptr [esi + ecx*4 + 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x14u); eax = (u32)(M32(m_)); }
  /* 103066d0 mov dword ptr [edi + ecx*4 + 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x14u); M32(m_) = (u32)(eax); }
  /* 103066d4 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 103066d8 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 103066dc mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 103066e0 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 103066e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103066e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103066ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103066f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103066f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103066fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103066fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103066d4(CPU *c) {
  NATIVE_HOOK(0x103066d4u) REGS; LOADALL;
L_103066d4:;
  /* 103066d4 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 103066d8 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 103066dc mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 103066e0 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 103066e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103066e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103066ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103066f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103066f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103066fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103066fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103066dc(CPU *c) {
  NATIVE_HOOK(0x103066dcu) REGS; LOADALL;
L_103066dc:;
  /* 103066dc mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 103066e0 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 103066e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103066e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103066ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103066f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103066f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103066fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103066fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103066e4(CPU *c) {
  NATIVE_HOOK(0x103066e4u) REGS; LOADALL;
L_103066e4:;
  /* 103066e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103066e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103066ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103066f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103066f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103066fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103066fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103066ec(CPU *c) {
  NATIVE_HOOK(0x103066ecu) REGS; LOADALL;
L_103066ec:;
  /* 103066ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103066f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103066f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103066fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103066fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103066ff(CPU *c) {
  NATIVE_HOOK(0x103066ffu) REGS; LOADALL;
L_103066ff:;
  /* 103066ff jmp dword ptr [edx*4 + 0x10306708] */ { const u32 m_ = (u32)(edx * 4u + 0x10306708u); u32 t_ = M32(m_); switch (t_) { case 0x10306718u: goto L_10306718; case 0x10306720u: goto L_10306720; case 0x10306730u: goto L_10306730; case 0x10306744u: goto L_10306744; default: SAVEALL; call_ind(c, t_); return; } }
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306708(CPU *c) {
  NATIVE_HOOK(0x10306708u) REGS; LOADALL;
L_10306708:;
  /* 10306708 sbb byte ptr [edi + 0x30], ah */ { const u32 m_ = (u32)(edi + 0x30u); u32 a_ = M8(m_), b_ = ((eax >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 1030670b adc byte ptr [eax], ah */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = ((eax >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 1030670d xor byte ptr [bx + si], dl */ TRAP(0x1030670du, "unimpl xor byte ptr [bx + si], dl");
  /* 10306710 xor byte ptr [edi + 0x30], ah */ { const u32 m_ = (u32)(edi + 0x30u); u32 a_ = M8(m_), b_ = ((eax >> 8) & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306713 adc byte ptr [edi + 0x30], al */ { const u32 m_ = (u32)(edi + 0x30u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 10306717 adc byte ptr [ebx + 0x5f5e0845], cl */ { const u32 m_ = (u32)(ebx + 0x5f5e0845u); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306718(CPU *c) {
  NATIVE_HOOK(0x10306718u) REGS; LOADALL;
L_10306718:;
  /* 10306718 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030671b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030671c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030671d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030671e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306720(CPU *c) {
  NATIVE_HOOK(0x10306720u) REGS; LOADALL;
L_10306720:;
  /* 10306720 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306723 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306726 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306729 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030672a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030672b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030672c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306730(CPU *c) {
  NATIVE_HOOK(0x10306730u) REGS; LOADALL;
L_10306730:;
  /* 10306730 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306733 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306736 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306739 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030673c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030673f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306740 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306741 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306742 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306744(CPU *c) {
  NATIVE_HOOK(0x10306744u) REGS; LOADALL;
L_10306744:;
  /* 10306744 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306747 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030674a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030674d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306750 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306753 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306756 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306759 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030675a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030675b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030675c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030675d(CPU *c) {
  NATIVE_HOOK(0x1030675du) REGS; LOADALL;
L_1030675d:;
  /* 1030675d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030675e mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10306762 mov eax, dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); eax = (u32)(M32(m_)); }
  /* 10306765 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10306766 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10306768 cmp eax, dword ptr [0x1030bc84] */ { const u32 m_ = (u32)(0x1030bc84u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030676e je 0x103067d3 */ if (ZF_) goto L_103067d3;
  /* 10306770 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306772 je 0x103067d3 */ if (ZF_) goto L_103067d3;
  /* 10306774 mov eax, dword ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); eax = (u32)(M32(m_)); }
  /* 10306777 cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306779 jne 0x103067d3 */ if (!ZF_) goto L_103067d3;
  /* 1030677b mov eax, dword ptr [esi + 0x34] */ { const u32 m_ = (u32)(esi + 0x34u); eax = (u32)(M32(m_)); }
  /* 1030677e cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306780 je 0x1030679e */ if (ZF_) goto L_1030679e;
  /* 10306782 cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306784 jne 0x1030679e */ if (!ZF_) goto L_1030679e;
  /* 10306786 cmp eax, dword ptr [0x1030bde0] */ { const u32 m_ = (u32)(0x1030bde0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030678c je 0x1030679e */ if (ZF_) goto L_1030679e;
  /* 1030678e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030678f call 0x10303326 */ esp -= 4; M32(esp) = 0x10306794u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030678fu); RETCHK(0x10306794u, 0x1030678fu); LOADALL;
  /* 10306794 push dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306797 call 0x10307555 */ esp -= 4; M32(esp) = 0x1030679cu; SAVEALL; F_10307555(c); ABI_CHECK(0x10307555u, 0x10306797u); RETCHK(0x1030679cu, 0x10306797u); LOADALL;
  /* 1030679c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030679d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030679e:;
  /* 1030679e mov eax, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); eax = (u32)(M32(m_)); }
  /* 103067a1 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103067a3 je 0x103067c1 */ if (ZF_) goto L_103067c1;
  /* 103067a5 cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103067a7 jne 0x103067c1 */ if (!ZF_) goto L_103067c1;
  /* 103067a9 cmp eax, dword ptr [0x1030bde4] */ { const u32 m_ = (u32)(0x1030bde4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103067af je 0x103067c1 */ if (ZF_) goto L_103067c1;
  /* 103067b1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103067b2 call 0x10303326 */ esp -= 4; M32(esp) = 0x103067b7u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103067b2u); RETCHK(0x103067b7u, 0x103067b2u); LOADALL;
  /* 103067b7 push dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103067ba call 0x103074f6 */ esp -= 4; M32(esp) = 0x103067bfu; SAVEALL; F_103074f6(c); ABI_CHECK(0x103074f6u, 0x103067bau); RETCHK(0x103067bfu, 0x103067bau); LOADALL;
  /* 103067bf pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103067c0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103067c1:;
  /* 103067c1 push dword ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103067c4 call 0x10303326 */ esp -= 4; M32(esp) = 0x103067c9u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103067c4u); RETCHK(0x103067c9u, 0x103067c4u); LOADALL;
  /* 103067c9 push dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103067cc call 0x10303326 */ esp -= 4; M32(esp) = 0x103067d1u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103067ccu); RETCHK(0x103067d1u, 0x103067ccu); LOADALL;
  /* 103067d1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103067d2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103067d3:;
  /* 103067d3 mov eax, dword ptr [esi + 0x40] */ { const u32 m_ = (u32)(esi + 0x40u); eax = (u32)(M32(m_)); }
  /* 103067d6 cmp eax, dword ptr [0x1030bddc] */ { const u32 m_ = (u32)(0x1030bddcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103067dc je 0x103067fc */ if (ZF_) goto L_103067fc;
  /* 103067de cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103067e0 je 0x103067fc */ if (ZF_) goto L_103067fc;
  /* 103067e2 cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103067e4 jne 0x103067fc */ if (!ZF_) goto L_103067fc;
  /* 103067e6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103067e7 call 0x10303326 */ esp -= 4; M32(esp) = 0x103067ecu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103067e7u); RETCHK(0x103067ecu, 0x103067e7u); LOADALL;
  /* 103067ec mov eax, dword ptr [esi + 0x44] */ { const u32 m_ = (u32)(esi + 0x44u); eax = (u32)(M32(m_)); }
  /* 103067ef sub eax, 0xfe */ { u32 a_ = eax, b_ = 0xfeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103067f4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103067f5 call 0x10303326 */ esp -= 4; M32(esp) = 0x103067fau; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103067f5u); RETCHK(0x103067fau, 0x103067f5u); LOADALL;
  /* 103067fa pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103067fb pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103067fc:;
  /* 103067fc mov eax, dword ptr [esi + 0x50] */ { const u32 m_ = (u32)(esi + 0x50u); eax = (u32)(M32(m_)); }
  /* 103067ff cmp eax, dword ptr [0x1030bc80] */ { const u32 m_ = (u32)(0x1030bc80u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306805 je 0x10306823 */ if (ZF_) goto L_10306823;
  /* 10306807 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306809 je 0x10306823 */ if (ZF_) goto L_10306823;
  /* 1030680b cmp dword ptr [eax + 0xb4], edi */ { const u32 m_ = (u32)(eax + 0xb4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306811 jne 0x10306823 */ if (!ZF_) goto L_10306823;
  /* 10306813 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306814 call 0x10307366 */ esp -= 4; M32(esp) = 0x10306819u; SAVEALL; F_10307366(c); ABI_CHECK(0x10307366u, 0x10306814u); RETCHK(0x10306819u, 0x10306814u); LOADALL;
  /* 10306819 push dword ptr [esi + 0x50] */ { const u32 m_ = (u32)(esi + 0x50u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030681c call 0x10303326 */ esp -= 4; M32(esp) = 0x10306821u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030681cu); RETCHK(0x10306821u, 0x1030681cu); LOADALL;
  /* 10306821 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306822 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10306823:;
  /* 10306823 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306824 call 0x10303326 */ esp -= 4; M32(esp) = 0x10306829u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10306824u); RETCHK(0x10306829u, 0x10306824u); LOADALL;
  /* 10306829 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030682a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030682b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030682c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030682d(CPU *c) {
  NATIVE_HOOK(0x1030682du) REGS; LOADALL;
L_1030682d:;
  /* 1030682d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030682e call 0x10304039 */ esp -= 4; M32(esp) = 0x10306833u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x1030682eu); RETCHK(0x10306833u, 0x1030682eu); LOADALL;
  /* 10306833 mov esi, eax */ { esi = (u32)(eax); }
  /* 10306835 mov ecx, dword ptr [esi + 0x64] */ { const u32 m_ = (u32)(esi + 0x64u); ecx = (u32)(M32(m_)); }
  /* 10306838 cmp ecx, dword ptr [0x1030b33c] */ { const u32 m_ = (u32)(0x1030b33cu); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030683e je 0x103068e9 */ if (ZF_) goto L_103068e9;
  /* 10306844 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10306846 cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306848 je 0x10306879 */ if (ZF_) goto L_10306879;
  /* 1030684a mov eax, dword ptr [ecx + 0x2c] */ { const u32 m_ = (u32)(ecx + 0x2cu); eax = (u32)(M32(m_)); }
  /* 1030684d dec dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030684f cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306851 je 0x10306855 */ if (ZF_) goto L_10306855;
  /* 10306853 dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10306855:;
  /* 10306855 mov eax, dword ptr [ecx + 0x34] */ { const u32 m_ = (u32)(ecx + 0x34u); eax = (u32)(M32(m_)); }
  /* 10306858 cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030685a je 0x1030685e */ if (ZF_) goto L_1030685e;
  /* 1030685c dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_1030685e:;
  /* 1030685e mov eax, dword ptr [ecx + 0x30] */ { const u32 m_ = (u32)(ecx + 0x30u); eax = (u32)(M32(m_)); }
  /* 10306861 cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306863 je 0x10306867 */ if (ZF_) goto L_10306867;
  /* 10306865 dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10306867:;
  /* 10306867 mov eax, dword ptr [ecx + 0x40] */ { const u32 m_ = (u32)(ecx + 0x40u); eax = (u32)(M32(m_)); }
  /* 1030686a cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030686c je 0x10306870 */ if (ZF_) goto L_10306870;
  /* 1030686e dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10306870:;
  /* 10306870 mov eax, dword ptr [ecx + 0x4c] */ { const u32 m_ = (u32)(ecx + 0x4cu); eax = (u32)(M32(m_)); }
  /* 10306873 dec dword ptr [eax + 0xb4] */ { const u32 m_ = (u32)(eax + 0xb4u); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10306879:;
  /* 10306879 mov eax, dword ptr [0x1030b33c] */ { const u32 m_ = (u32)(0x1030b33cu); eax = (u32)(M32(m_)); }
  /* 1030687e mov dword ptr [esi + 0x64], eax */ { const u32 m_ = (u32)(esi + 0x64u); M32(m_) = (u32)(eax); }
  /* 10306881 mov eax, dword ptr [0x1030b33c] */ { const u32 m_ = (u32)(0x1030b33cu); eax = (u32)(M32(m_)); }
  /* 10306886 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306888 mov eax, dword ptr [0x1030b33c] */ { const u32 m_ = (u32)(0x1030b33cu); eax = (u32)(M32(m_)); }
  /* 1030688d cmp dword ptr [eax + 0x2c], edx */ { const u32 m_ = (u32)(eax + 0x2cu); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306890 je 0x1030689c */ if (ZF_) goto L_1030689c;
  /* 10306892 mov eax, dword ptr [eax + 0x2c] */ { const u32 m_ = (u32)(eax + 0x2cu); eax = (u32)(M32(m_)); }
  /* 10306895 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306897 mov eax, dword ptr [0x1030b33c] */ { const u32 m_ = (u32)(0x1030b33cu); eax = (u32)(M32(m_)); }
L_1030689c:;
  /* 1030689c cmp dword ptr [eax + 0x34], edx */ { const u32 m_ = (u32)(eax + 0x34u); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030689f je 0x103068ab */ if (ZF_) goto L_103068ab;
  /* 103068a1 mov eax, dword ptr [eax + 0x34] */ { const u32 m_ = (u32)(eax + 0x34u); eax = (u32)(M32(m_)); }
  /* 103068a4 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103068a6 mov eax, dword ptr [0x1030b33c] */ { const u32 m_ = (u32)(0x1030b33cu); eax = (u32)(M32(m_)); }
L_103068ab:;
  /* 103068ab cmp dword ptr [eax + 0x30], edx */ { const u32 m_ = (u32)(eax + 0x30u); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103068ae je 0x103068ba */ if (ZF_) goto L_103068ba;
  /* 103068b0 mov eax, dword ptr [eax + 0x30] */ { const u32 m_ = (u32)(eax + 0x30u); eax = (u32)(M32(m_)); }
  /* 103068b3 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103068b5 mov eax, dword ptr [0x1030b33c] */ { const u32 m_ = (u32)(0x1030b33cu); eax = (u32)(M32(m_)); }
L_103068ba:;
  /* 103068ba cmp dword ptr [eax + 0x40], edx */ { const u32 m_ = (u32)(eax + 0x40u); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103068bd je 0x103068c9 */ if (ZF_) goto L_103068c9;
  /* 103068bf mov eax, dword ptr [eax + 0x40] */ { const u32 m_ = (u32)(eax + 0x40u); eax = (u32)(M32(m_)); }
  /* 103068c2 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103068c4 mov eax, dword ptr [0x1030b33c] */ { const u32 m_ = (u32)(0x1030b33cu); eax = (u32)(M32(m_)); }
L_103068c9:;
  /* 103068c9 mov eax, dword ptr [eax + 0x4c] */ { const u32 m_ = (u32)(eax + 0x4cu); eax = (u32)(M32(m_)); }
  /* 103068cc inc dword ptr [eax + 0xb4] */ { const u32 m_ = (u32)(eax + 0xb4u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103068d2 cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103068d4 je 0x103068e9 */ if (ZF_) goto L_103068e9;
  /* 103068d6 cmp dword ptr [ecx], edx */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103068d8 jne 0x103068e9 */ if (!ZF_) goto L_103068e9;
  /* 103068da cmp ecx, 0x1030b2e8 */ { u32 a_ = ecx, b_ = 0x1030b2e8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103068e0 je 0x103068e9 */ if (ZF_) goto L_103068e9;
  /* 103068e2 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103068e3 call 0x1030675d */ esp -= 4; M32(esp) = 0x103068e8u; SAVEALL; F_1030675d(c); ABI_CHECK(0x1030675du, 0x103068e3u); RETCHK(0x103068e8u, 0x103068e3u); LOADALL;
  /* 103068e8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103068e9:;
  /* 103068e9 mov eax, dword ptr [esi + 0x64] */ { const u32 m_ = (u32)(esi + 0x64u); eax = (u32)(M32(m_)); }
  /* 103068ec pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103068ed ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103068ee(CPU *c) {
  NATIVE_HOOK(0x103068eeu) REGS; LOADALL;
L_103068ee:;
  /* 103068ee push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 103068f0 push 0x10309a70 */ { u32 v_ = 0x10309a70u; esp -= 4; M32(esp) = v_; }
  /* 103068f5 call 0x10303548 */ esp -= 4; M32(esp) = 0x103068fau; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x103068f5u); RETCHK(0x103068fau, 0x103068f5u); LOADALL;
  /* 103068fa push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 103068fc call 0x103052af */ esp -= 4; M32(esp) = 0x10306901u; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x103068fcu); RETCHK(0x10306901u, 0x103068fcu); LOADALL;
  /* 10306901 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306902 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10306906 call 0x1030682d */ esp -= 4; M32(esp) = 0x1030690bu; SAVEALL; F_1030682d(c); ABI_CHECK(0x1030682du, 0x10306906u); RETCHK(0x1030690bu, 0x10306906u); LOADALL;
  /* 1030690b mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1030690e or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10306912 call 0x10306920 */ esp -= 4; M32(esp) = 0x10306917u; SAVEALL; F_10306920(c); ABI_CHECK(0x10306920u, 0x10306912u); RETCHK(0x10306917u, 0x10306912u); LOADALL;
  /* 10306917 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1030691a call 0x10303583 */ esp -= 4; M32(esp) = 0x1030691fu; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x1030691au); RETCHK(0x1030691fu, 0x1030691au); LOADALL;
  /* 1030691f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306920(CPU *c) {
  NATIVE_HOOK(0x10306920u) REGS; LOADALL;
L_10306920:;
  /* 10306920 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 10306922 call 0x103051fa */ esp -= 4; M32(esp) = 0x10306927u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x10306922u); RETCHK(0x10306927u, 0x10306922u); LOADALL;
  /* 10306927 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306928 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306929(CPU *c) {
  NATIVE_HOOK(0x10306929u) REGS; LOADALL;
L_10306929:;
  /* 10306929 sub eax, 0x3a4 */ { u32 a_ = eax, b_ = 0x3a4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030692e je 0x10306952 */ if (ZF_) goto L_10306952;
  /* 10306930 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10306933 je 0x1030694c */ if (ZF_) goto L_1030694c;
  /* 10306935 sub eax, 0xd */ { u32 a_ = eax, b_ = 0xdu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10306938 je 0x10306946 */ if (ZF_) goto L_10306946;
  /* 1030693a dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030693b je 0x10306940 */ if (ZF_) goto L_10306940;
  /* 1030693d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030693f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306940:;
  /* 10306940 mov eax, 0x404 */ { eax = (u32)(0x404u); }
  /* 10306945 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306946:;
  /* 10306946 mov eax, 0x412 */ { eax = (u32)(0x412u); }
  /* 1030694b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1030694c:;
  /* 1030694c mov eax, 0x804 */ { eax = (u32)(0x804u); }
  /* 10306951 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306952:;
  /* 10306952 mov eax, 0x411 */ { eax = (u32)(0x411u); }
  /* 10306957 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306958(CPU *c) {
  NATIVE_HOOK(0x10306958u) REGS; LOADALL;
L_10306958:;
  /* 10306958 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10306959 push 0x40 */ { u32 v_ = 0x40u; esp -= 4; M32(esp) = v_; }
  /* 1030695b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030695d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030695e mov edi, 0x1030be00 */ { edi = (u32)(0x1030be00u); }
  /* 10306963 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10306965 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 10306966 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306968 mov dword ptr [0x1030bf04], eax */ { const u32 m_ = (u32)(0x1030bf04u); M32(m_) = (u32)(eax); }
  /* 1030696d mov dword ptr [0x1030bdf0], eax */ { const u32 m_ = (u32)(0x1030bdf0u); M32(m_) = (u32)(eax); }
  /* 10306972 mov dword ptr [0x1030bde8], eax */ { const u32 m_ = (u32)(0x1030bde8u); M32(m_) = (u32)(eax); }
  /* 10306977 mov edi, 0x1030bf10 */ { edi = (u32)(0x1030bf10u); }
  /* 1030697c stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 1030697d stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 1030697e stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 1030697f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306980 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306981(CPU *c) {
  NATIVE_HOOK(0x10306981u) REGS; LOADALL;
L_10306981:;
  /* 10306981 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10306982 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10306984 sub esp, 0x518 */ { u32 a_ = esp, b_ = 0x518u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030698a mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 1030698f mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306992 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306993 lea eax, [ebp - 0x18] */ eax = (u32)((u32)(ebp + 0xffffffe8u));
  /* 10306996 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306997 push dword ptr [0x1030bf04] */ { const u32 m_ = (u32)(0x1030bf04u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030699d call dword ptr [0x103090c8] */ { const u32 m_ = (u32)(0x103090c8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103069a3u; SAVEALL; call_ind(c, t_); RETCHK(0x103069a3u, 0x1030699du); LOADALL; }
  /* 103069a3 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103069a6 mov esi, 0x100 */ { esi = (u32)(0x100u); }
  /* 103069ab jne 0x10306abe */ if (!ZF_) goto L_10306abe;
  /* 103069b1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_103069b3:;
  /* 103069b3 mov byte ptr [ebp + eax - 0x118], al */ { const u32 m_ = (u32)(ebp + eax + 0xfffffee8u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103069ba inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103069bb cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103069bd jb 0x103069b3 */ if (CF_) goto L_103069b3;
  /* 103069bf mov al, byte ptr [ebp - 0x12] */ { const u32 m_ = (u32)(ebp + 0xffffffeeu); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103069c2 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 103069c4 mov byte ptr [ebp - 0x118], 0x20 */ { const u32 m_ = (u32)(ebp + 0xfffffee8u); M8(m_) = (u8)(0x20u); }
  /* 103069cb je 0x10306a03 */ if (ZF_) goto L_10306a03;
  /* 103069cd push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103069ce lea edx, [ebp - 0x11] */ edx = (u32)((u32)(ebp + 0xffffffefu));
  /* 103069d1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
L_103069d2:;
  /* 103069d2 movzx ecx, byte ptr [edx] */ { const u32 m_ = (u32)(edx); ecx = (u32)(M8(m_)); }
  /* 103069d5 movzx eax, al */ { eax = (u32)((eax & 0xffu)); }
  /* 103069d8 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103069da ja 0x103069f9 */ if (!(CF_|ZF_)) goto L_103069f9;
  /* 103069dc sub ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 103069de inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103069df mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 103069e1 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103069e4 lea edi, [ebp + eax - 0x118] */ edi = (u32)((u32)(ebp + eax + 0xfffffee8u));
  /* 103069eb mov eax, 0x20202020 */ { eax = (u32)(0x20202020u); }
  /* 103069f0 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 103069f2 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 103069f4 and ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 103069f7 rep stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; while (ecx) { M8(edi) = (u8)(eax & 0xffu); edi += st_; ecx--; } }
L_103069f9:;
  /* 103069f9 inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103069fa mov al, byte ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103069fc inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103069fd test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 103069ff jne 0x103069d2 */ if (!ZF_) goto L_103069d2;
  /* 10306a01 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306a02 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_10306a03:;
  /* 10306a03 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10306a05 push dword ptr [0x1030bde8] */ { const u32 m_ = (u32)(0x1030bde8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306a0b lea eax, [ebp - 0x518] */ eax = (u32)((u32)(ebp + 0xfffffae8u));
  /* 10306a11 push dword ptr [0x1030bf04] */ { const u32 m_ = (u32)(0x1030bf04u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306a17 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306a18 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306a19 lea eax, [ebp - 0x118] */ eax = (u32)((u32)(ebp + 0xfffffee8u));
  /* 10306a1f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306a20 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10306a22 call 0x10307738 */ esp -= 4; M32(esp) = 0x10306a27u; SAVEALL; F_10307738(c); ABI_CHECK(0x10307738u, 0x10306a22u); RETCHK(0x10306a27u, 0x10306a22u); LOADALL;
  /* 10306a27 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10306a29 push dword ptr [0x1030bf04] */ { const u32 m_ = (u32)(0x1030bf04u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306a2f lea eax, [ebp - 0x218] */ eax = (u32)((u32)(ebp + 0xfffffde8u));
  /* 10306a35 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306a36 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306a37 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306a38 lea eax, [ebp - 0x118] */ eax = (u32)((u32)(ebp + 0xfffffee8u));
  /* 10306a3e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306a3f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306a40 push dword ptr [0x1030bde8] */ { const u32 m_ = (u32)(0x1030bde8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306a46 call 0x10307980 */ esp -= 4; M32(esp) = 0x10306a4bu; SAVEALL; F_10307980(c); ABI_CHECK(0x10307980u, 0x10306a46u); RETCHK(0x10306a4bu, 0x10306a46u); LOADALL;
  /* 10306a4b push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10306a4d push dword ptr [0x1030bf04] */ { const u32 m_ = (u32)(0x1030bf04u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306a53 lea eax, [ebp - 0x318] */ eax = (u32)((u32)(ebp + 0xfffffce8u));
  /* 10306a59 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306a5a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306a5b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306a5c lea eax, [ebp - 0x118] */ eax = (u32)((u32)(ebp + 0xfffffee8u));
  /* 10306a62 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306a63 push 0x200 */ { u32 v_ = 0x200u; esp -= 4; M32(esp) = v_; }
  /* 10306a68 push dword ptr [0x1030bde8] */ { const u32 m_ = (u32)(0x1030bde8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306a6e call 0x10307980 */ esp -= 4; M32(esp) = 0x10306a73u; SAVEALL; F_10307980(c); ABI_CHECK(0x10307980u, 0x10306a6eu); RETCHK(0x10306a73u, 0x10306a6eu); LOADALL;
  /* 10306a73 add esp, 0x5c */ { u32 a_ = esp, b_ = 0x5cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10306a76 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10306a78:;
  /* 10306a78 mov cx, word ptr [ebp + eax*2 - 0x518] */ { const u32 m_ = (u32)(ebp + eax * 2u + 0xfffffae8u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10306a80 test cl, 1 */ { u32 a_ = (ecx & 0xffu), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10306a83 je 0x10306a9b */ if (ZF_) goto L_10306a9b;
  /* 10306a85 or byte ptr [eax + 0x1030be01], 0x10 */ { const u32 m_ = (u32)(eax + 0x1030be01u); u32 a_ = M8(m_), b_ = 0x10u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306a8c mov cl, byte ptr [ebp + eax - 0x218] */ { const u32 m_ = (u32)(ebp + eax + 0xfffffde8u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
L_10306a93:;
  /* 10306a93 mov byte ptr [eax + 0x1030bf20], cl */ { const u32 m_ = (u32)(eax + 0x1030bf20u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10306a99 jmp 0x10306ab7 */ goto L_10306ab7;
L_10306a9b:;
  /* 10306a9b test cl, 2 */ { u32 a_ = (ecx & 0xffu), b_ = 0x2u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10306a9e je 0x10306ab0 */ if (ZF_) goto L_10306ab0;
  /* 10306aa0 or byte ptr [eax + 0x1030be01], 0x20 */ { const u32 m_ = (u32)(eax + 0x1030be01u); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306aa7 mov cl, byte ptr [ebp + eax - 0x318] */ { const u32 m_ = (u32)(ebp + eax + 0xfffffce8u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306aae jmp 0x10306a93 */ goto L_10306a93;
L_10306ab0:;
  /* 10306ab0 mov byte ptr [eax + 0x1030bf20], 0 */ { const u32 m_ = (u32)(eax + 0x1030bf20u); M8(m_) = (u8)(0x0u); }
L_10306ab7:;
  /* 10306ab7 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306ab8 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306aba jb 0x10306a78 */ if (CF_) goto L_10306a78;
  /* 10306abc jmp 0x10306b02 */ goto L_10306b02;
L_10306abe:;
  /* 10306abe xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10306ac0:;
  /* 10306ac0 cmp eax, 0x41 */ { u32 a_ = eax, b_ = 0x41u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306ac3 jb 0x10306ade */ if (CF_) goto L_10306ade;
  /* 10306ac5 cmp eax, 0x5a */ { u32 a_ = eax, b_ = 0x5au; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306ac8 ja 0x10306ade */ if (!(CF_|ZF_)) goto L_10306ade;
  /* 10306aca or byte ptr [eax + 0x1030be01], 0x10 */ { const u32 m_ = (u32)(eax + 0x1030be01u); u32 a_ = M8(m_), b_ = 0x10u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306ad1 mov cl, al */ { ecx = (ecx & 0xffffff00u) | ((u32)((eax & 0xffu)) & 0xffu); }
  /* 10306ad3 add cl, 0x20 */ { u32 a_ = (ecx & 0xffu), b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
L_10306ad6:;
  /* 10306ad6 mov byte ptr [eax + 0x1030bf20], cl */ { const u32 m_ = (u32)(eax + 0x1030bf20u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10306adc jmp 0x10306afd */ goto L_10306afd;
L_10306ade:;
  /* 10306ade cmp eax, 0x61 */ { u32 a_ = eax, b_ = 0x61u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306ae1 jb 0x10306af6 */ if (CF_) goto L_10306af6;
  /* 10306ae3 cmp eax, 0x7a */ { u32 a_ = eax, b_ = 0x7au; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306ae6 ja 0x10306af6 */ if (!(CF_|ZF_)) goto L_10306af6;
  /* 10306ae8 or byte ptr [eax + 0x1030be01], 0x20 */ { const u32 m_ = (u32)(eax + 0x1030be01u); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306aef mov cl, al */ { ecx = (ecx & 0xffffff00u) | ((u32)((eax & 0xffu)) & 0xffu); }
  /* 10306af1 sub cl, 0x20 */ { u32 a_ = (ecx & 0xffu), b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10306af4 jmp 0x10306ad6 */ goto L_10306ad6;
L_10306af6:;
  /* 10306af6 mov byte ptr [eax + 0x1030bf20], 0 */ { const u32 m_ = (u32)(eax + 0x1030bf20u); M8(m_) = (u8)(0x0u); }
L_10306afd:;
  /* 10306afd inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306afe cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306b00 jb 0x10306ac0 */ if (CF_) goto L_10306ac0;
L_10306b02:;
  /* 10306b02 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10306b05 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306b06 call 0x10302a7d */ esp -= 4; M32(esp) = 0x10306b0bu; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x10306b06u); RETCHK(0x10306b0bu, 0x10306b06u); LOADALL;
  /* 10306b0b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306b0c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306b0d(CPU *c) {
  NATIVE_HOOK(0x10306b0du) REGS; LOADALL;
L_10306b0d:;
  /* 10306b0d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10306b0e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10306b10 sub esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10306b13 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10306b18 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10306b19 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306b1a mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10306b1d xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10306b1f cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306b21 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10306b24 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10306b25 je 0x10306c7f */ if (ZF_) goto L_10306c7f;
  /* 10306b2b xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10306b2d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10306b2f:;
  /* 10306b2f cmp dword ptr [eax + 0x1030b480], esi */ { const u32 m_ = (u32)(eax + 0x1030b480u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306b35 je 0x10306b9c */ if (ZF_) goto L_10306b9c;
  /* 10306b37 add eax, 0x30 */ { u32 a_ = eax, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10306b3a inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306b3b cmp eax, 0xf0 */ { u32 a_ = eax, b_ = 0xf0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306b40 jb 0x10306b2f */ if (CF_) goto L_10306b2f;
  /* 10306b42 lea eax, [ebp - 0x18] */ eax = (u32)((u32)(ebp + 0xffffffe8u));
  /* 10306b45 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306b46 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306b47 call dword ptr [0x103090c8] */ { const u32 m_ = (u32)(0x103090c8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10306b4du; SAVEALL; call_ind(c, t_); RETCHK(0x10306b4du, 0x10306b47u); LOADALL; }
  /* 10306b4d cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306b50 jne 0x10306c77 */ if (!ZF_) goto L_10306c77;
  /* 10306b56 push 0x40 */ { u32 v_ = 0x40u; esp -= 4; M32(esp) = v_; }
  /* 10306b58 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306b5a cmp dword ptr [ebp - 0x18], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306b5e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306b5f mov edi, 0x1030be00 */ { edi = (u32)(0x1030be00u); }
  /* 10306b64 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10306b66 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 10306b67 mov dword ptr [0x1030bf04], esi */ { const u32 m_ = (u32)(0x1030bf04u); M32(m_) = (u32)(esi); }
  /* 10306b6d mov dword ptr [0x1030bde8], ebx */ { const u32 m_ = (u32)(0x1030bde8u); M32(m_) = (u32)(ebx); }
  /* 10306b73 jbe 0x10306c65 */ if ((CF_|ZF_)) goto L_10306c65;
  /* 10306b79 cmp byte ptr [ebp - 0x12], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffeeu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10306b7d je 0x10306c3d */ if (ZF_) goto L_10306c3d;
  /* 10306b83 lea ecx, [ebp - 0x11] */ ecx = (u32)((u32)(ebp + 0xffffffefu));
L_10306b86:;
  /* 10306b86 mov dl, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306b88 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10306b8a je 0x10306c3d */ if (ZF_) goto L_10306c3d;
  /* 10306b90 movzx eax, byte ptr [ecx - 1] */ { const u32 m_ = (u32)(ecx + 0xffffffffu); eax = (u32)(M8(m_)); }
  /* 10306b94 movzx edx, dl */ { edx = (u32)((edx & 0xffu)); }
  /* 10306b97 jmp 0x10306c2d */ goto L_10306c2d;
L_10306b9c:;
  /* 10306b9c push 0x40 */ { u32 v_ = 0x40u; esp -= 4; M32(esp) = v_; }
  /* 10306b9e xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306ba0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306ba1 mov edi, 0x1030be00 */ { edi = (u32)(0x1030be00u); }
  /* 10306ba6 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10306ba8 lea ecx, [edx + edx*2] */ ecx = (u32)((u32)(edx + edx * 2u));
  /* 10306bab shl ecx, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10306bae mov dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ebx); }
  /* 10306bb1 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 10306bb2 lea ebx, [ecx + 0x1030b490] */ ebx = (u32)((u32)(ecx + 0x1030b490u));
L_10306bb8:;
  /* 10306bb8 mov al, byte ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306bba mov esi, ebx */ { esi = (u32)(ebx); }
  /* 10306bbc jmp 0x10306be7 */ goto L_10306be7;
L_10306bbe:;
  /* 10306bbe mov dl, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306bc1 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10306bc3 je 0x10306beb */ if (ZF_) goto L_10306beb;
  /* 10306bc5 movzx eax, al */ { eax = (u32)((eax & 0xffu)); }
  /* 10306bc8 movzx edi, dl */ { edi = (u32)((edx & 0xffu)); }
  /* 10306bcb cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306bcd ja 0x10306be3 */ if (!(CF_|ZF_)) goto L_10306be3;
  /* 10306bcf mov edx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); edx = (u32)(M32(m_)); }
  /* 10306bd2 mov dl, byte ptr [edx + 0x1030b478] */ { const u32 m_ = (u32)(edx + 0x1030b478u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
L_10306bd8:;
  /* 10306bd8 or byte ptr [eax + 0x1030be01], dl */ { const u32 m_ = (u32)(eax + 0x1030be01u); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306bde inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306bdf cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306be1 jbe 0x10306bd8 */ if ((CF_|ZF_)) goto L_10306bd8;
L_10306be3:;
  /* 10306be3 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306be4 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306be5 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
L_10306be7:;
  /* 10306be7 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10306be9 jne 0x10306bbe */ if (!ZF_) goto L_10306bbe;
L_10306beb:;
  /* 10306beb inc dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306bee add ebx, 8 */ { u32 a_ = ebx, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 10306bf1 cmp dword ptr [ebp - 0x1c], 4 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306bf5 jb 0x10306bb8 */ if (CF_) goto L_10306bb8;
  /* 10306bf7 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306bfa mov dword ptr [0x1030bf04], eax */ { const u32 m_ = (u32)(0x1030bf04u); M32(m_) = (u32)(eax); }
  /* 10306bff mov dword ptr [0x1030bdf0], 1 */ { const u32 m_ = (u32)(0x1030bdf0u); M32(m_) = (u32)(0x1u); }
  /* 10306c09 call 0x10306929 */ esp -= 4; M32(esp) = 0x10306c0eu; SAVEALL; F_10306929(c); ABI_CHECK(0x10306929u, 0x10306c09u); RETCHK(0x10306c0eu, 0x10306c09u); LOADALL;
  /* 10306c0e lea ecx, [ecx + 0x1030b484] */ ecx = (u32)((u32)(ecx + 0x1030b484u));
  /* 10306c14 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10306c16 mov edi, 0x1030bf10 */ { edi = (u32)(0x1030bf10u); }
  /* 10306c1b movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = M32(esi); esi += st_; edi += st_; }
  /* 10306c1c movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = M32(esi); esi += st_; edi += st_; }
  /* 10306c1d mov dword ptr [0x1030bde8], eax */ { const u32 m_ = (u32)(0x1030bde8u); M32(m_) = (u32)(eax); }
  /* 10306c22 movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = M32(esi); esi += st_; edi += st_; }
  /* 10306c23 jmp 0x10306c84 */ goto L_10306c84;
L_10306c25:;
  /* 10306c25 or byte ptr [eax + 0x1030be01], 4 */ { const u32 m_ = (u32)(eax + 0x1030be01u); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306c2c inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10306c2d:;
  /* 10306c2d cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306c2f jbe 0x10306c25 */ if ((CF_|ZF_)) goto L_10306c25;
  /* 10306c31 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306c32 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306c33 cmp byte ptr [ecx - 1], 0 */ { const u32 m_ = (u32)(ecx + 0xffffffffu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10306c37 jne 0x10306b86 */ if (!ZF_) goto L_10306b86;
L_10306c3d:;
  /* 10306c3d xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10306c3f inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306c40 mov eax, ecx */ { eax = (u32)(ecx); }
L_10306c42:;
  /* 10306c42 or byte ptr [eax + 0x1030be01], 8 */ { const u32 m_ = (u32)(eax + 0x1030be01u); u32 a_ = M8(m_), b_ = 0x8u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10306c49 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306c4a cmp eax, 0xff */ { u32 a_ = eax, b_ = 0xffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306c4f jb 0x10306c42 */ if (CF_) goto L_10306c42;
  /* 10306c51 mov eax, esi */ { eax = (u32)(esi); }
  /* 10306c53 call 0x10306929 */ esp -= 4; M32(esp) = 0x10306c58u; SAVEALL; F_10306929(c); ABI_CHECK(0x10306929u, 0x10306c53u); RETCHK(0x10306c58u, 0x10306c53u); LOADALL;
  /* 10306c58 mov dword ptr [0x1030bde8], eax */ { const u32 m_ = (u32)(0x1030bde8u); M32(m_) = (u32)(eax); }
  /* 10306c5d mov dword ptr [0x1030bdf0], ecx */ { const u32 m_ = (u32)(0x1030bdf0u); M32(m_) = (u32)(ecx); }
  /* 10306c63 jmp 0x10306c6b */ goto L_10306c6b;
L_10306c65:;
  /* 10306c65 mov dword ptr [0x1030bdf0], ebx */ { const u32 m_ = (u32)(0x1030bdf0u); M32(m_) = (u32)(ebx); }
L_10306c6b:;
  /* 10306c6b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306c6d mov edi, 0x1030bf10 */ { edi = (u32)(0x1030bf10u); }
  /* 10306c72 stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 10306c73 stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 10306c74 stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 10306c75 jmp 0x10306c84 */ goto L_10306c84;
L_10306c77:;
  /* 10306c77 cmp dword ptr [0x1030bc74], ebx */ { const u32 m_ = (u32)(0x1030bc74u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306c7d je 0x10306c8d */ if (ZF_) goto L_10306c8d;
L_10306c7f:;
  /* 10306c7f call 0x10306958 */ esp -= 4; M32(esp) = 0x10306c84u; SAVEALL; F_10306958(c); ABI_CHECK(0x10306958u, 0x10306c7fu); RETCHK(0x10306c84u, 0x10306c7fu); LOADALL;
L_10306c84:;
  /* 10306c84 call 0x10306981 */ esp -= 4; M32(esp) = 0x10306c89u; SAVEALL; F_10306981(c); ABI_CHECK(0x10306981u, 0x10306c84u); RETCHK(0x10306c89u, 0x10306c84u); LOADALL;
  /* 10306c89 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306c8b jmp 0x10306c90 */ goto L_10306c90;
L_10306c8d:;
  /* 10306c8d or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10306c90:;
  /* 10306c90 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10306c93 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306c94 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306c95 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10306c96 call 0x10302a7d */ esp -= 4; M32(esp) = 0x10306c9bu; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x10306c96u); RETCHK(0x10306c9bu, 0x10306c96u); LOADALL;
  /* 10306c9b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10306c9c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306c9d(CPU *c) {
  NATIVE_HOOK(0x10306c9du) REGS; LOADALL;
L_10306c9d:;
  /* 10306c9d push 0x14 */ { u32 v_ = 0x14u; esp -= 4; M32(esp) = v_; }
  /* 10306c9f push 0x10309a80 */ { u32 v_ = 0x10309a80u; esp -= 4; M32(esp) = v_; }
  /* 10306ca4 call 0x10303548 */ esp -= 4; M32(esp) = 0x10306ca9u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10306ca4u); RETCHK(0x10306ca9u, 0x10306ca4u); LOADALL;
  /* 10306ca9 or dword ptr [ebp - 0x20], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10306cad push 0xd */ { u32 v_ = 0xdu; esp -= 4; M32(esp) = v_; }
  /* 10306caf call 0x103052af */ esp -= 4; M32(esp) = 0x10306cb4u; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x10306cafu); RETCHK(0x10306cb4u, 0x10306cafu); LOADALL;
  /* 10306cb4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306cb5 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10306cb7 mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 10306cba mov dword ptr [0x1030bc74], edi */ { const u32 m_ = (u32)(0x1030bc74u); M32(m_) = (u32)(edi); }
  /* 10306cc0 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306cc3 cmp eax, -2 */ { u32 a_ = eax, b_ = 0xfffffffeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306cc6 jne 0x10306cda */ if (!ZF_) goto L_10306cda;
  /* 10306cc8 mov dword ptr [0x1030bc74], 1 */ { const u32 m_ = (u32)(0x1030bc74u); M32(m_) = (u32)(0x1u); }
  /* 10306cd2 call dword ptr [0x103090c4] */ { const u32 m_ = (u32)(0x103090c4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10306cd8u; SAVEALL; call_ind(c, t_); RETCHK(0x10306cd8u, 0x10306cd2u); LOADALL; }
  /* 10306cd8 jmp 0x10306d05 */ goto L_10306d05;
L_10306cda:;
  /* 10306cda cmp eax, -3 */ { u32 a_ = eax, b_ = 0xfffffffdu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306cdd jne 0x10306cf1 */ if (!ZF_) goto L_10306cf1;
  /* 10306cdf mov dword ptr [0x1030bc74], 1 */ { const u32 m_ = (u32)(0x1030bc74u); M32(m_) = (u32)(0x1u); }
  /* 10306ce9 call dword ptr [0x103090c0] */ { const u32 m_ = (u32)(0x103090c0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10306cefu; SAVEALL; call_ind(c, t_); RETCHK(0x10306cefu, 0x10306ce9u); LOADALL; }
  /* 10306cef jmp 0x10306d05 */ goto L_10306d05;
L_10306cf1:;
  /* 10306cf1 cmp eax, -4 */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306cf4 jne 0x10306d05 */ if (!ZF_) goto L_10306d05;
  /* 10306cf6 mov dword ptr [0x1030bc74], 1 */ { const u32 m_ = (u32)(0x1030bc74u); M32(m_) = (u32)(0x1u); }
  /* 10306d00 mov eax, dword ptr [0x1030bcc4] */ { const u32 m_ = (u32)(0x1030bcc4u); eax = (u32)(M32(m_)); }
L_10306d05:;
  /* 10306d05 mov dword ptr [ebp + 8], eax */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(eax); }
  /* 10306d08 cmp eax, dword ptr [0x1030bf04] */ { const u32 m_ = (u32)(0x1030bf04u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306d0e je 0x10306dcf */ if (ZF_) goto L_10306dcf;
  /* 10306d14 mov esi, dword ptr [0x1030bdec] */ { const u32 m_ = (u32)(0x1030bdecu); esi = (u32)(M32(m_)); }
  /* 10306d1a mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
  /* 10306d1d cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306d1f je 0x10306d25 */ if (ZF_) goto L_10306d25;
  /* 10306d21 cmp dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306d23 je 0x10306d35 */ if (ZF_) goto L_10306d35;
L_10306d25:;
  /* 10306d25 push 0x220 */ { u32 v_ = 0x220u; esp -= 4; M32(esp) = v_; }
  /* 10306d2a call 0x10303744 */ esp -= 4; M32(esp) = 0x10306d2fu; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10306d2au); RETCHK(0x10306d2fu, 0x10306d2au); LOADALL;
  /* 10306d2f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306d30 mov esi, eax */ { esi = (u32)(eax); }
  /* 10306d32 mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
L_10306d35:;
  /* 10306d35 cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306d37 je 0x10306db8 */ if (ZF_) goto L_10306db8;
  /* 10306d39 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306d3c call 0x10306b0d */ esp -= 4; M32(esp) = 0x10306d41u; SAVEALL; F_10306b0d(c); ABI_CHECK(0x10306b0du, 0x10306d3cu); RETCHK(0x10306d41u, 0x10306d3cu); LOADALL;
  /* 10306d41 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306d42 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10306d45 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306d47 jne 0x10306db8 */ if (!ZF_) goto L_10306db8;
  /* 10306d49 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 10306d4b mov eax, dword ptr [0x1030bf04] */ { const u32 m_ = (u32)(0x1030bf04u); eax = (u32)(M32(m_)); }
  /* 10306d50 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 10306d53 mov eax, dword ptr [0x1030bdf0] */ { const u32 m_ = (u32)(0x1030bdf0u); eax = (u32)(M32(m_)); }
  /* 10306d58 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 10306d5b mov eax, dword ptr [0x1030bde8] */ { const u32 m_ = (u32)(0x1030bde8u); eax = (u32)(M32(m_)); }
  /* 10306d60 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10306d63 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10306d65:;
  /* 10306d65 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10306d68 cmp eax, 5 */ { u32 a_ = eax, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306d6b jge 0x10306d7d */ if (!LT_) goto L_10306d7d;
  /* 10306d6d mov cx, word ptr [eax*2 + 0x1030bf10] */ { const u32 m_ = (u32)(eax * 2u + 0x1030bf10u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10306d75 mov word ptr [esi + eax*2 + 0x10], cx */ { const u32 m_ = (u32)(esi + eax * 2u + 0x10u); M16(m_) = (u16)((ecx & 0xffffu)); }
  /* 10306d7a inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306d7b jmp 0x10306d65 */ goto L_10306d65;
L_10306d7d:;
  /* 10306d7d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10306d7f:;
  /* 10306d7f mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10306d82 cmp eax, 0x101 */ { u32 a_ = eax, b_ = 0x101u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306d87 jge 0x10306d96 */ if (!LT_) goto L_10306d96;
  /* 10306d89 mov cl, byte ptr [eax + 0x1030be00] */ { const u32 m_ = (u32)(eax + 0x1030be00u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306d8f mov byte ptr [eax + esi + 0x1c], cl */ { const u32 m_ = (u32)(eax + esi + 0x1cu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10306d93 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306d94 jmp 0x10306d7f */ goto L_10306d7f;
L_10306d96:;
  /* 10306d96 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10306d98:;
  /* 10306d98 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10306d9b cmp eax, 0x100 */ { u32 a_ = eax, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306da0 jge 0x10306db2 */ if (!LT_) goto L_10306db2;
  /* 10306da2 mov cl, byte ptr [eax + 0x1030bf20] */ { const u32 m_ = (u32)(eax + 0x1030bf20u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306da8 mov byte ptr [eax + esi + 0x11d], cl */ { const u32 m_ = (u32)(eax + esi + 0x11du); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10306daf inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306db0 jmp 0x10306d98 */ goto L_10306d98;
L_10306db2:;
  /* 10306db2 mov dword ptr [0x1030bdec], esi */ { const u32 m_ = (u32)(0x1030bdecu); M32(m_) = (u32)(esi); }
L_10306db8:;
  /* 10306db8 cmp dword ptr [ebp - 0x20], -1 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306dbc jne 0x10306dd2 */ if (!ZF_) goto L_10306dd2;
  /* 10306dbe cmp esi, dword ptr [0x1030bdec] */ { const u32 m_ = (u32)(0x1030bdecu); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306dc4 je 0x10306dd2 */ if (ZF_) goto L_10306dd2;
  /* 10306dc6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306dc7 call 0x10303326 */ esp -= 4; M32(esp) = 0x10306dccu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10306dc7u); RETCHK(0x10306dccu, 0x10306dc7u); LOADALL;
  /* 10306dcc pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306dcd jmp 0x10306dd2 */ goto L_10306dd2;
L_10306dcf:;
  /* 10306dcf mov dword ptr [ebp - 0x20], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(edi); }
L_10306dd2:;
  /* 10306dd2 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10306dd6 call 0x10306de4 */ esp -= 4; M32(esp) = 0x10306ddbu; SAVEALL; F_10306de4(c); ABI_CHECK(0x10306de4u, 0x10306dd6u); RETCHK(0x10306ddbu, 0x10306dd6u); LOADALL;
  /* 10306ddb mov eax, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); eax = (u32)(M32(m_)); }
  /* 10306dde call 0x10303583 */ esp -= 4; M32(esp) = 0x10306de3u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10306ddeu); RETCHK(0x10306de3u, 0x10306ddeu); LOADALL;
  /* 10306de3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306de4(CPU *c) {
  NATIVE_HOOK(0x10306de4u) REGS; LOADALL;
L_10306de4:;
  /* 10306de4 push 0xd */ { u32 v_ = 0xdu; esp -= 4; M32(esp) = v_; }
  /* 10306de6 call 0x103051fa */ esp -= 4; M32(esp) = 0x10306debu; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x10306de6u); RETCHK(0x10306debu, 0x10306de6u); LOADALL;
  /* 10306deb pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306dec ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306ded(CPU *c) {
  NATIVE_HOOK(0x10306dedu) REGS; LOADALL;
L_10306ded:;
  /* 10306ded cmp dword ptr [0x1030c16c], 0 */ { const u32 m_ = (u32)(0x1030c16cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306df4 jne 0x10306e08 */ if (!ZF_) goto L_10306e08;
  /* 10306df6 push -3 */ { u32 v_ = 0xfffffffdu; esp -= 4; M32(esp) = v_; }
  /* 10306df8 call 0x10306c9d */ esp -= 4; M32(esp) = 0x10306dfdu; SAVEALL; F_10306c9d(c); ABI_CHECK(0x10306c9du, 0x10306df8u); RETCHK(0x10306dfdu, 0x10306df8u); LOADALL;
  /* 10306dfd pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306dfe mov dword ptr [0x1030c16c], 1 */ { const u32 m_ = (u32)(0x1030c16cu); M32(m_) = (u32)(0x1u); }
L_10306e08:;
  /* 10306e08 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306e0a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306e23(CPU *c) {
  NATIVE_HOOK(0x10306e23u) REGS; LOADALL;
L_10306e23:;
  /* 10306e23 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306e24 push dword ptr [0x1030c168] */ { const u32 m_ = (u32)(0x1030c168u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306e2a call 0x10308090 */ esp -= 4; M32(esp) = 0x10306e2fu; SAVEALL; F_10308090(c); ABI_CHECK(0x10308090u, 0x10306e2au); RETCHK(0x10306e2fu, 0x10306e2au); LOADALL;
  /* 10306e2f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306e30 mov ecx, dword ptr [0x1030c164] */ { const u32 m_ = (u32)(0x1030c164u); ecx = (u32)(M32(m_)); }
  /* 10306e36 mov esi, eax */ { esi = (u32)(eax); }
  /* 10306e38 mov eax, dword ptr [0x1030c168] */ { const u32 m_ = (u32)(0x1030c168u); eax = (u32)(M32(m_)); }
  /* 10306e3d mov edx, ecx */ { edx = (u32)(ecx); }
  /* 10306e3f sub edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10306e41 add edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10306e44 cmp esi, edx */ { u32 a_ = esi, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306e46 jae 0x10306e96 */ if (!CF_) goto L_10306e96;
  /* 10306e48 mov ecx, 0x800 */ { ecx = (u32)(0x800u); }
  /* 10306e4d cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306e4f jae 0x10306e53 */ if (!CF_) goto L_10306e53;
  /* 10306e51 mov ecx, esi */ { ecx = (u32)(esi); }
L_10306e53:;
  /* 10306e53 add ecx, esi */ { u32 a_ = ecx, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10306e55 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10306e56 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306e57 call 0x10307ee3 */ esp -= 4; M32(esp) = 0x10306e5cu; SAVEALL; F_10307ee3(c); ABI_CHECK(0x10307ee3u, 0x10306e57u); RETCHK(0x10306e5cu, 0x10306e57u); LOADALL;
  /* 10306e5c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306e5e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306e5f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306e60 jne 0x10306e79 */ if (!ZF_) goto L_10306e79;
  /* 10306e62 add esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10306e65 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10306e66 push dword ptr [0x1030c168] */ { const u32 m_ = (u32)(0x1030c168u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306e6c call 0x10307ee3 */ esp -= 4; M32(esp) = 0x10306e71u; SAVEALL; F_10307ee3(c); ABI_CHECK(0x10307ee3u, 0x10306e6cu); RETCHK(0x10306e71u, 0x10306e6cu); LOADALL;
  /* 10306e71 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306e73 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306e74 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306e75 jne 0x10306e79 */ if (!ZF_) goto L_10306e79;
  /* 10306e77 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306e78 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306e79:;
  /* 10306e79 mov ecx, dword ptr [0x1030c164] */ { const u32 m_ = (u32)(0x1030c164u); ecx = (u32)(M32(m_)); }
  /* 10306e7f sub ecx, dword ptr [0x1030c168] */ { const u32 m_ = (u32)(0x1030c168u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10306e85 mov dword ptr [0x1030c168], eax */ { const u32 m_ = (u32)(0x1030c168u); M32(m_) = (u32)(eax); }
  /* 10306e8a sar ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10306e8d lea ecx, [eax + ecx*4] */ ecx = (u32)((u32)(eax + ecx * 4u));
  /* 10306e90 mov dword ptr [0x1030c164], ecx */ { const u32 m_ = (u32)(0x1030c164u); M32(m_) = (u32)(ecx); }
L_10306e96:;
  /* 10306e96 mov dword ptr [ecx], edi */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edi); }
  /* 10306e98 add dword ptr [0x1030c164], 4 */ { const u32 m_ = (u32)(0x1030c164u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 10306e9f mov eax, edi */ { eax = (u32)(edi); }
  /* 10306ea1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10306ea2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306ea3(CPU *c) {
  NATIVE_HOOK(0x10306ea3u) REGS; LOADALL;
L_10306ea3:;
  /* 10306ea3 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10306ea8 call 0x10303744 */ esp -= 4; M32(esp) = 0x10306eadu; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10306ea8u); RETCHK(0x10306eadu, 0x10306ea8u); LOADALL;
  /* 10306ead test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306eaf pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306eb0 mov dword ptr [0x1030c168], eax */ { const u32 m_ = (u32)(0x1030c168u); M32(m_) = (u32)(eax); }
  /* 10306eb5 jne 0x10306ebb */ if (!ZF_) goto L_10306ebb;
  /* 10306eb7 push 0x18 */ { u32 v_ = 0x18u; esp -= 4; M32(esp) = v_; }
  /* 10306eb9 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 10306eba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306ebb:;
  /* 10306ebb and dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10306ebe mov eax, dword ptr [0x1030c168] */ { const u32 m_ = (u32)(0x1030c168u); eax = (u32)(M32(m_)); }
  /* 10306ec3 mov dword ptr [0x1030c164], eax */ { const u32 m_ = (u32)(0x1030c164u); M32(m_) = (u32)(eax); }
  /* 10306ec8 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306eca ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306ecb(CPU *c) {
  NATIVE_HOOK(0x10306ecbu) REGS; LOADALL;
L_10306ecb:;
  /* 10306ecb push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 10306ecd push 0x10309a90 */ { u32 v_ = 0x10309a90u; esp -= 4; M32(esp) = v_; }
  /* 10306ed2 call 0x10303548 */ esp -= 4; M32(esp) = 0x10306ed7u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10306ed2u); RETCHK(0x10306ed7u, 0x10306ed2u); LOADALL;
  /* 10306ed7 call 0x103043fc */ esp -= 4; M32(esp) = 0x10306edcu; SAVEALL; F_103043fc(c); ABI_CHECK(0x103043fcu, 0x10306ed7u); RETCHK(0x10306edcu, 0x10306ed7u); LOADALL;
  /* 10306edc and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10306ee0 mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 10306ee3 call 0x10306e23 */ esp -= 4; M32(esp) = 0x10306ee8u; SAVEALL; F_10306e23(c); ABI_CHECK(0x10306e23u, 0x10306ee3u); RETCHK(0x10306ee8u, 0x10306ee3u); LOADALL;
  /* 10306ee8 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10306eeb or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10306eef call 0x10306efd */ esp -= 4; M32(esp) = 0x10306ef4u; SAVEALL; F_10306efd(c); ABI_CHECK(0x10306efdu, 0x10306eefu); RETCHK(0x10306ef4u, 0x10306eefu); LOADALL;
  /* 10306ef4 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10306ef7 call 0x10303583 */ esp -= 4; M32(esp) = 0x10306efcu; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10306ef7u); RETCHK(0x10306efcu, 0x10306ef7u); LOADALL;
  /* 10306efc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306efd(CPU *c) {
  NATIVE_HOOK(0x10306efdu) REGS; LOADALL;
L_10306efd:;
  /* 10306efd call 0x10304405 */ esp -= 4; M32(esp) = 0x10306f02u; SAVEALL; F_10304405(c); ABI_CHECK(0x10304405u, 0x10306efdu); RETCHK(0x10306f02u, 0x10306efdu); LOADALL;
  /* 10306f02 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306f03(CPU *c) {
  NATIVE_HOOK(0x10306f03u) REGS; LOADALL;
L_10306f03:;
  /* 10306f03 push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306f07 call 0x10306ecb */ esp -= 4; M32(esp) = 0x10306f0cu; SAVEALL; F_10306ecb(c); ABI_CHECK(0x10306ecbu, 0x10306f07u); RETCHK(0x10306f0cu, 0x10306f07u); LOADALL;
  /* 10306f0c neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10306f0e sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10306f10 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10306f12 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306f13 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10306f14 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306f20(CPU *c) {
  NATIVE_HOOK(0x10306f20u) REGS; LOADALL;
L_10306f20:;
  /* 10306f20 mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10306f24 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10306f28 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306f2a je 0x10306f7b */ if (ZF_) goto L_10306f7b;
  /* 10306f2c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306f2e mov al, byte ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10306f32 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10306f33 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10306f35 cmp edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306f38 jb 0x10306f6b */ if (CF_) goto L_10306f6b;
  /* 10306f3a neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10306f3c and ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10306f3f je 0x10306f4d */ if (ZF_) goto L_10306f4d;
  /* 10306f41 sub edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
L_10306f43:;
  /* 10306f43 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306f45 add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306f48 sub ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10306f4b jne 0x10306f43 */ if (!ZF_) goto L_10306f43;
L_10306f4d:;
  /* 10306f4d mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10306f4f shl eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10306f52 add eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10306f54 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10306f56 shl eax, 0x10 */ { u32 n_ = (16u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10306f59 add eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10306f5b mov ecx, edx */ { ecx = (u32)(edx); }
  /* 10306f5d and edx, 3 */ { u32 a_ = edx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10306f60 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10306f63 je 0x10306f6b */ if (ZF_) goto L_10306f6b;
  /* 10306f65 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10306f67 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306f69 je 0x10306f75 */ if (ZF_) goto L_10306f75;
L_10306f6b:;
  /* 10306f6b mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10306f6d add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10306f70 sub edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10306f73 jne 0x10306f6b */ if (!ZF_) goto L_10306f6b;
L_10306f75:;
  /* 10306f75 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10306f79 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10306f7a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10306f7b:;
  /* 10306f7b mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10306f7f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306f80(CPU *c) {
  NATIVE_HOOK(0x10306f80u) REGS; LOADALL;
L_10306f80:;
  /* 10306f80 push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306f84 call dword ptr [0x103090cc] */ { const u32 m_ = (u32)(0x103090ccu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10306f8au; SAVEALL; call_ind(c, t_); RETCHK(0x10306f8au, 0x10306f84u); LOADALL; }
  /* 10306f8a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306f8c inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306f8d ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10306f90(CPU *c) {
  NATIVE_HOOK(0x10306f90u) REGS; LOADALL;
L_10306f90:;
  /* 10306f90 push 0x10 */ { u32 v_ = 0x10u; esp -= 4; M32(esp) = v_; }
  /* 10306f92 push 0x10309ac8 */ { u32 v_ = 0x10309ac8u; esp -= 4; M32(esp) = v_; }
  /* 10306f97 call 0x10303548 */ esp -= 4; M32(esp) = 0x10306f9cu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10306f97u); RETCHK(0x10306f9cu, 0x10306f97u); LOADALL;
  /* 10306f9c mov eax, dword ptr [0x1030bc78] */ { const u32 m_ = (u32)(0x1030bc78u); eax = (u32)(M32(m_)); }
  /* 10306fa1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306fa3 jne 0x10306fdc */ if (!ZF_) goto L_10306fdc;
  /* 10306fa5 cmp dword ptr [0x1030b950], 1 */ { const u32 m_ = (u32)(0x1030b950u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10306fac je 0x10306fd2 */ if (ZF_) goto L_10306fd2;
  /* 10306fae push 0x10309424 */ { u32 v_ = 0x10309424u; esp -= 4; M32(esp) = v_; }
  /* 10306fb3 call dword ptr [0x10309050] */ { const u32 m_ = (u32)(0x10309050u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10306fb9u; SAVEALL; call_ind(c, t_); RETCHK(0x10306fb9u, 0x10306fb3u); LOADALL; }
  /* 10306fb9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306fbb je 0x10306fd2 */ if (ZF_) goto L_10306fd2;
  /* 10306fbd push 0x10309a9c */ { u32 v_ = 0x10309a9cu; esp -= 4; M32(esp) = v_; }
  /* 10306fc2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10306fc3 call dword ptr [0x1030904c] */ { const u32 m_ = (u32)(0x1030904cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10306fc9u; SAVEALL; call_ind(c, t_); RETCHK(0x10306fc9u, 0x10306fc3u); LOADALL; }
  /* 10306fc9 mov dword ptr [0x1030bc78], eax */ { const u32 m_ = (u32)(0x1030bc78u); M32(m_) = (u32)(eax); }
  /* 10306fce test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10306fd0 jne 0x10306fdc */ if (!ZF_) goto L_10306fdc;
L_10306fd2:;
  /* 10306fd2 mov eax, 0x10306f80 */ { eax = (u32)(0x10306f80u); }
  /* 10306fd7 mov dword ptr [0x1030bc78], eax */ { const u32 m_ = (u32)(0x1030bc78u); M32(m_) = (u32)(eax); }
L_10306fdc:;
  /* 10306fdc and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10306fe0 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306fe3 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10306fe6 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10306fe8u; SAVEALL; call_ind(c, t_); RETCHK(0x10306fe8u, 0x10306fe6u); LOADALL; }
  /* 10306fe8 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10306feb jmp 0x10307011 */ goto L_10307011;
L_10307011:;
  /* 10307011 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307015 call 0x10303583 */ esp -= 4; M32(esp) = 0x1030701au; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10307015u); RETCHK(0x1030701au, 0x10307015u); LOADALL;
  /* 1030701a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306fed(CPU *c) {
  NATIVE_HOOK(0x10306fedu) REGS; LOADALL;
L_10306fed:;
  /* 10306fed mov eax, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10306ff0 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10306ff2 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10306ff4 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10306ff7 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10306ff9 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10306ffa ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10306ffb(CPU *c) {
  NATIVE_HOOK(0x10306ffbu) REGS; LOADALL;
L_10306ffb:;
  /* 10306ffb mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10306ffe cmp dword ptr [ebp - 0x1c], 0xc0000017 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0xc0000017u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307005 jne 0x1030700f */ if (!ZF_) goto L_1030700f;
  /* 10307007 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10307009 call dword ptr [0x10309038] */ { const u32 m_ = (u32)(0x10309038u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030700fu; SAVEALL; call_ind(c, t_); RETCHK(0x1030700fu, 0x10307009u); LOADALL; }
L_1030700f:;
  /* 1030700f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307011 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307015 call 0x10303583 */ esp -= 4; M32(esp) = 0x1030701au; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10307015u); RETCHK(0x1030701au, 0x10307015u); LOADALL;
  /* 1030701a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307020(CPU *c) {
  NATIVE_HOOK(0x10307020u) REGS; LOADALL;
L_10307020:;
  /* 10307020 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10307021 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10307023 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307024 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307025 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10307028 mov ecx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1030702b mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 1030702e mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10307030 mov edx, ecx */ { edx = (u32)(ecx); }
  /* 10307032 add eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307034 cmp edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307036 jbe 0x10307040 */ if ((CF_|ZF_)) goto L_10307040;
  /* 10307038 cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030703a jb 0x103071bc */ if (CF_) goto L_103071bc;
L_10307040:;
  /* 10307040 test edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307046 jne 0x1030705c */ if (!ZF_) goto L_1030705c;
  /* 10307048 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030704b and edx, 3 */ { u32 a_ = edx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1030704e cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307051 jb 0x1030707c */ if (CF_) goto L_1030707c;
  /* 10307053 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10307055 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030705c:;
  /* 1030705c mov eax, edi */ { eax = (u32)(edi); }
  /* 1030705e mov edx, 3 */ { edx = (u32)(0x3u); }
  /* 10307063 sub ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10307066 jb 0x10307074 */ if (CF_) goto L_10307074;
  /* 10307068 and eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030706b add ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1030706d jmp dword ptr [eax*4 + 0x10307080] */ { const u32 m_ = (u32)(eax * 4u + 0x10307080u); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_10307074:;
  /* 10307074 jmp dword ptr [ecx*4 + 0x1030717c] */ { const u32 m_ = (u32)(ecx * 4u + 0x1030717cu); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_1030707c:;
  /* 1030707c jmp dword ptr [ecx*4 + 0x10307100] */ { const u32 m_ = (u32)(ecx * 4u + 0x10307100u); u32 t_ = M32(m_); switch (t_) { case 0x10307120u: goto L_10307120; case 0x10307128u: goto L_10307128; case 0x10307130u: goto L_10307130; case 0x10307138u: goto L_10307138; case 0x10307140u: goto L_10307140; case 0x10307148u: goto L_10307148; case 0x10307150u: goto L_10307150; case 0x10307163u: goto L_10307163; default: SAVEALL; call_ind(c, t_); return; } }
L_10307120:;
  /* 10307120 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10307124 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10307128:;
  /* 10307128 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030712c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_10307130:;
  /* 10307130 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10307134 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_10307138:;
  /* 10307138 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030713c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_10307140:;
  /* 10307140 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10307144 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_10307148:;
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10307150:;
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10307163:;
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071bc:;
  /* 103071bc lea esi, [ecx + esi - 4] */ esi = (u32)((u32)(ecx + esi + 0xfffffffcu));
  /* 103071c0 lea edi, [ecx + edi - 4] */ edi = (u32)((u32)(ecx + edi + 0xfffffffcu));
  /* 103071c4 test edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103071ca jne 0x103071f0 */ if (!ZF_) goto L_103071f0;
  /* 103071cc shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103071cf and edx, 3 */ { u32 a_ = edx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 103071d2 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103071d5 jb 0x103071e4 */ if (CF_) goto L_103071e4;
  /* 103071d7 std */ c->df = 1;
  /* 103071d8 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103071da cld */ c->df = 0;
  /* 103071db jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_103071e4:;
  /* 103071e4 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103071e6 jmp dword ptr [ecx*4 + 0x103072b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x103072b8u); u32 t_ = M32(m_); switch (t_) { case 0x103072ffu: goto L_103072ff; default: SAVEALL; call_ind(c, t_); return; } }
L_103071f0:;
  /* 103071f0 mov eax, edi */ { eax = (u32)(edi); }
  /* 103071f2 mov edx, 3 */ { edx = (u32)(0x3u); }
  /* 103071f7 cmp ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103071fa jb 0x10307208 */ if (CF_) goto L_10307208;
  /* 103071fc and eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103071ff sub ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10307201 jmp dword ptr [eax*4 + 0x1030720c] */ { const u32 m_ = (u32)(eax * 4u + 0x1030720cu); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_10307208:;
  /* 10307208 jmp dword ptr [ecx*4 + 0x10307308] */ { const u32 m_ = (u32)(ecx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_103072ff:;
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307080(CPU *c) {
  NATIVE_HOOK(0x10307080u) REGS; LOADALL;
  goto L_10307080;
L_1030707c:;
  /* 1030707c jmp dword ptr [ecx*4 + 0x10307100] */ { const u32 m_ = (u32)(ecx * 4u + 0x10307100u); u32 t_ = M32(m_); switch (t_) { case 0x10307120u: goto L_10307120; case 0x10307128u: goto L_10307128; case 0x10307130u: goto L_10307130; case 0x10307138u: goto L_10307138; case 0x10307140u: goto L_10307140; case 0x10307148u: goto L_10307148; case 0x10307150u: goto L_10307150; case 0x10307163u: goto L_10307163; default: SAVEALL; call_ind(c, t_); return; } }
L_10307080:;
  /* 10307080 jno 0x103070b2 */ if (!OF_) goto L_103070b2;
  /* 10307082 adc byte ptr [eax + 0x10307090], dl */ { const u32 m_ = (u32)(eax + 0x10307090u); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 10307088 mov esp, 0xe0103070 */ { esp = (u32)(0xe0103070u); }
  /* 1030708d jo 0x103070bf */ if (OF_) goto L_103070bf;
  /* 1030708f adc byte ptr [ebx], ah */ { const u32 m_ = (u32)(ebx); u32 a_ = M8(m_), b_ = ((eax >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 10307091 ror dword ptr [edx - 0x75f877fa], 1 */ { const u32 m_ = (u32)(edx + 0x8a078806u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 k_ = n_ % 32u; u32 r_ = k_ ? (((a_ >> k_) | (a_ << (32u - k_))) & 0xffffffffu) : a_; u32 cf_ = (r_ >> 31) & 1u; u32 of_ = ((r_ >> 31) ^ (r_ >> 30)) & 1u; u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); M32(m_) = (u32)(r_); } }
  /* 10307097 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10307098 add dword ptr [eax + 0x468a0147], ecx */ { const u32 m_ = (u32)(eax + 0x468a0147u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030709e add al, cl */ { u32 a_ = (eax & 0xffu), b_ = (ecx & 0xffu); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 103070a0 jmp 0x1277f8a7 */ TRAP(0x1277f8a7u, "bad jump target");
L_103070b2:;
  /* 103070b2 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_103070bf:;
  /* 103070bf push es */ TRAP(0x103070bfu, "unimpl push es");
  /* 103070c0 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103070c2 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103070c5 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103070c8 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103070cb add esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103070ce add edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103070d1 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103070d4 jb 0x1030707c */ if (CF_) goto L_1030707c;
  /* 103070d6 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103070d8 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_10307120:;
  /* 10307120 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10307124 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10307128:;
  /* 10307128 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030712c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_10307130:;
  /* 10307130 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10307134 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_10307138:;
  /* 10307138 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030713c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_10307140:;
  /* 10307140 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10307144 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_10307148:;
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10307150:;
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10307163:;
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307090(CPU *c) {
  NATIVE_HOOK(0x10307090u) REGS; LOADALL;
  goto L_10307090;
L_1030707c:;
  /* 1030707c jmp dword ptr [ecx*4 + 0x10307100] */ { const u32 m_ = (u32)(ecx * 4u + 0x10307100u); u32 t_ = M32(m_); switch (t_) { case 0x10307120u: goto L_10307120; case 0x10307128u: goto L_10307128; case 0x10307130u: goto L_10307130; case 0x10307138u: goto L_10307138; case 0x10307140u: goto L_10307140; case 0x10307148u: goto L_10307148; case 0x10307150u: goto L_10307150; case 0x10307163u: goto L_10307163; default: SAVEALL; call_ind(c, t_); return; } }
L_10307090:;
  /* 10307090 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10307092 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307094 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307096 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307099 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030709c mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030709f shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103070a2 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103070a5 add esi, 3 */ { u32 a_ = esi, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103070a8 add edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103070ab cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103070ae jb 0x1030707c */ if (CF_) goto L_1030707c;
  /* 103070b0 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103070b2 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_10307120:;
  /* 10307120 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10307124 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10307128:;
  /* 10307128 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030712c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_10307130:;
  /* 10307130 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10307134 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_10307138:;
  /* 10307138 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030713c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_10307140:;
  /* 10307140 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10307144 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_10307148:;
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10307150:;
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10307163:;
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103070bc(CPU *c) {
  NATIVE_HOOK(0x103070bcu) REGS; LOADALL;
  goto L_103070bc;
L_1030707c:;
  /* 1030707c jmp dword ptr [ecx*4 + 0x10307100] */ { const u32 m_ = (u32)(ecx * 4u + 0x10307100u); u32 t_ = M32(m_); switch (t_) { case 0x10307120u: goto L_10307120; case 0x10307128u: goto L_10307128; case 0x10307130u: goto L_10307130; case 0x10307138u: goto L_10307138; case 0x10307140u: goto L_10307140; case 0x10307148u: goto L_10307148; case 0x10307150u: goto L_10307150; case 0x10307163u: goto L_10307163; default: SAVEALL; call_ind(c, t_); return; } }
L_103070bc:;
  /* 103070bc and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 103070be mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103070c0 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103070c2 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103070c5 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103070c8 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103070cb add esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103070ce add edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103070d1 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103070d4 jb 0x1030707c */ if (CF_) goto L_1030707c;
  /* 103070d6 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103070d8 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_10307120:;
  /* 10307120 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10307124 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10307128:;
  /* 10307128 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030712c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_10307130:;
  /* 10307130 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10307134 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_10307138:;
  /* 10307138 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030713c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_10307140:;
  /* 10307140 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10307144 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_10307148:;
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10307150:;
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10307163:;
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103070e0(CPU *c) {
  NATIVE_HOOK(0x103070e0u) REGS; LOADALL;
  goto L_103070e0;
L_1030707c:;
  /* 1030707c jmp dword ptr [ecx*4 + 0x10307100] */ { const u32 m_ = (u32)(ecx * 4u + 0x10307100u); u32 t_ = M32(m_); switch (t_) { case 0x10307120u: goto L_10307120; case 0x10307128u: goto L_10307128; case 0x10307130u: goto L_10307130; case 0x10307138u: goto L_10307138; case 0x10307140u: goto L_10307140; case 0x10307148u: goto L_10307148; case 0x10307150u: goto L_10307150; case 0x10307163u: goto L_10307163; default: SAVEALL; call_ind(c, t_); return; } }
L_103070e0:;
  /* 103070e0 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 103070e2 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103070e4 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103070e6 add esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103070e9 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 103070ec add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103070ef cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103070f2 jb 0x1030707c */ if (CF_) goto L_1030707c;
  /* 103070f4 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 103070f6 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_10307120:;
  /* 10307120 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10307124 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10307128:;
  /* 10307128 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030712c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_10307130:;
  /* 10307130 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10307134 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_10307138:;
  /* 10307138 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030713c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_10307140:;
  /* 10307140 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10307144 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_10307148:;
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10307150:;
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10307163:;
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307100(CPU *c) {
  NATIVE_HOOK(0x10307100u) REGS; LOADALL;
L_10307100:;
  /* 10307100 arpl word ptr [ecx + 0x30], si */ TRAP(0x10307100u, "arpl");
}

void F_10307120(CPU *c) {
  NATIVE_HOOK(0x10307120u) REGS; LOADALL;
L_10307120:;
  /* 10307120 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10307124 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10307128 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030712c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 10307130 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10307134 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 10307138 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030713c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 10307140 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10307144 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307128(CPU *c) {
  NATIVE_HOOK(0x10307128u) REGS; LOADALL;
L_10307128:;
  /* 10307128 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 1030712c mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 10307130 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10307134 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 10307138 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030713c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 10307140 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10307144 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307130(CPU *c) {
  NATIVE_HOOK(0x10307130u) REGS; LOADALL;
L_10307130:;
  /* 10307130 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10307134 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 10307138 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030713c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 10307140 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10307144 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307138(CPU *c) {
  NATIVE_HOOK(0x10307138u) REGS; LOADALL;
L_10307138:;
  /* 10307138 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1030713c mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 10307140 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10307144 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307140(CPU *c) {
  NATIVE_HOOK(0x10307140u) REGS; LOADALL;
L_10307140:;
  /* 10307140 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 10307144 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307148(CPU *c) {
  NATIVE_HOOK(0x10307148u) REGS; LOADALL;
L_10307148:;
  /* 10307148 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1030714c mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307150(CPU *c) {
  NATIVE_HOOK(0x10307150u) REGS; LOADALL;
L_10307150:;
  /* 10307150 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307154 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10307158 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1030715f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307161 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307163(CPU *c) {
  NATIVE_HOOK(0x10307163u) REGS; LOADALL;
L_10307163:;
  /* 10307163 jmp dword ptr [edx*4 + 0x1030716c] */ { const u32 m_ = (u32)(edx * 4u + 0x1030716cu); u32 t_ = M32(m_); switch (t_) { case 0x1030717cu: goto L_1030717c; case 0x10307184u: goto L_10307184; case 0x10307190u: goto L_10307190; case 0x103071a4u: goto L_103071a4; default: SAVEALL; call_ind(c, t_); return; } }
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030716c(CPU *c) {
  NATIVE_HOOK(0x1030716cu) REGS; LOADALL;
L_1030716c:;
  /* 1030716c jl 0x103071df */ if (LT_) goto L_103071df;
  /* 1030716e xor byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10307170 test byte ptr [ecx + 0x30], dh */ { const u32 m_ = (u32)(ecx + 0x30u); u32 a_ = M8(m_), b_ = ((edx >> 8) & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10307173 adc byte ptr [eax - 0x5befcf8f], dl */ { const u32 m_ = (u32)(eax + 0xa4103071u); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 10307179 jno 0x103071ab */ if (!OF_) goto L_103071ab;
  /* 1030717b adc byte ptr [ebx + 0x5f5e0845], cl */ { const u32 m_ = (u32)(ebx + 0x5f5e0845u); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071ab:;
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103071df:;
  /* 103071df jae 0x10307211 */ if (!CF_) goto L_10307211;
  /* 103071e1 adc byte ptr [ebx - 0x260801], cl */ { const u32 m_ = (u32)(ebx + 0xffd9f7ffu); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  goto L_103071e7;
L_103071e4:;
  /* 103071e4 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103071e6 jmp dword ptr [ecx*4 + 0x103072b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x103072b8u); u32 t_ = M32(m_); switch (t_) { case 0x103072ffu: goto L_103072ff; default: SAVEALL; call_ind(c, t_); return; } }
L_103071e7:;
  /* 103071e7 and al, 0x8d */ { u32 a_ = (eax & 0xffu), b_ = 0x8du; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 103071e9 mov eax, 0x8d103072 */ { eax = (u32)(0x8d103072u); }
  /* 103071ee dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103071ef add byte ptr [ebx + 0x3bac7], cl */ { const u32 m_ = (u32)(ebx + 0x3bac7u); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); M8(m_) = (u8)(r_); }
  /* 103071f5 add byte ptr [eax], al */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); M8(m_) = (u8)(r_); }
  /* 103071f7 cmp ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103071fa jb 0x10307208 */ if (CF_) goto L_10307208;
  /* 103071fc and eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103071ff sub ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10307201 jmp dword ptr [eax*4 + 0x1030720c] */ { const u32 m_ = (u32)(eax * 4u + 0x1030720cu); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_10307208:;
  /* 10307208 jmp dword ptr [ecx*4 + 0x10307308] */ { const u32 m_ = (u32)(ecx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307211:;
  /* 10307211 jb 0x10307243 */ if (CF_) goto L_10307243;
  /* 10307213 adc byte ptr [eax + 0x72], al */ { const u32 m_ = (u32)(eax + 0x72u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 10307216 xor byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10307218 push 0x8a103072 */ { u32 v_ = 0x8a103072u; esp -= 4; M32(esp) = v_; }
  /* 1030721d inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030721e add esp, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); u32 a_ = esp, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10307220 ror dword ptr [eax - 0x117cfcb9], 1 */ { const u32 m_ = (u32)(eax + 0xee830347u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 k_ = n_ % 32u; u32 r_ = k_ ? (((a_ >> k_) | (a_ << (32u - k_))) & 0xffffffffu) : a_; u32 cf_ = (r_ >> 31) & 1u; u32 of_ = ((r_ >> 31) ^ (r_ >> 30)) & 1u; u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); M32(m_) = (u32)(r_); } }
  /* 10307226 add ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10307228 jmp 0x121ff52f */ TRAP(0x121ff52fu, "bad jump target");
L_10307243:;
  /* 10307243 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10307245 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307248 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030724b shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030724e mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307251 sub esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307254 sub edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307257 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030725a jb 0x103071e4 */ if (CF_) goto L_103071e4;
  /* 1030725c std */ c->df = 1;
  /* 1030725d rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 1030725f cld */ c->df = 0;
  /* 10307260 jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_103072ff:;
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030717c(CPU *c) {
  NATIVE_HOOK(0x1030717cu) REGS; LOADALL;
L_1030717c:;
  /* 1030717c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030717f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307180 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307181 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307182 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307184(CPU *c) {
  NATIVE_HOOK(0x10307184u) REGS; LOADALL;
L_10307184:;
  /* 10307184 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307186 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307188 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030718b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030718c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030718d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030718e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307190(CPU *c) {
  NATIVE_HOOK(0x10307190u) REGS; LOADALL;
L_10307190:;
  /* 10307190 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307192 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307194 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307197 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030719a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030719d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030719e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030719f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103071a4(CPU *c) {
  NATIVE_HOOK(0x103071a4u) REGS; LOADALL;
L_103071a4:;
  /* 103071a4 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071a6 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071a8 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071ab mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071ae mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103071b1 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103071b4 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103071b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103071b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103071b9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103071ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030720c(CPU *c) {
  NATIVE_HOOK(0x1030720cu) REGS; LOADALL;
  goto L_1030720c;
L_103071e4:;
  /* 103071e4 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103071e6 jmp dword ptr [ecx*4 + 0x103072b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x103072b8u); u32 t_ = M32(m_); switch (t_) { case 0x103072ffu: goto L_103072ff; default: SAVEALL; call_ind(c, t_); return; } }
L_1030720c:;
  /* 1030720c jae 0x1030723e */ if (!CF_) goto L_1030723e;
  /* 1030720e adc byte ptr [eax + 0x1030721c], dl */ { const u32 m_ = (u32)(eax + 0x1030721cu); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 10307214 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10307215 jb 0x10307247 */ if (CF_) goto L_10307247;
  /* 10307217 adc byte ptr [eax + 0x72], ch */ { const u32 m_ = (u32)(eax + 0x72u); u32 a_ = M8(m_), b_ = ((ecx >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 1030721a xor byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 1030721c mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030721f and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10307221 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307224 sub esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307227 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030722a sub edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1030722d cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307230 jb 0x103071e4 */ if (CF_) goto L_103071e4;
  /* 10307232 std */ c->df = 1;
  /* 10307233 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10307235 cld */ c->df = 0;
  /* 10307236 jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_1030723e:;
  /* 1030723e dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030723f add byte ptr [edx - 0x2edcfcba], cl */ { const u32 m_ = (u32)(edx + 0xd1230346u); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); M8(m_) = (u8)(r_); }
  /* 10307245 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  goto L_10307248;
L_10307247:;
  /* 10307247 add ecx, dword ptr [edx - 0x163efdba] */ { const u32 m_ = (u32)(edx + 0xe9c10246u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  goto L_1030724d;
L_10307248:;
  /* 10307248 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030724b shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  goto L_1030724e;
L_1030724d:;
  /* 1030724d add cl, byte ptr [eax - 0x117cfdb9] */ { const u32 m_ = (u32)(eax + 0xee830247u); u32 a_ = (ecx & 0xffu), b_ = M8(m_); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  goto L_10307253;
L_1030724e:;
  /* 1030724e mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307251 sub esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  goto L_10307254;
L_10307253:;
  /* 10307253 add al, byte ptr [ebx - 0x67cfd11] */ { const u32 m_ = (u32)(ebx + 0xf98302efu); u32 a_ = (eax & 0xffu), b_ = M8(m_); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  goto L_10307259;
L_10307254:;
  /* 10307254 sub edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307257 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  goto L_1030725a;
L_10307259:;
  /* 10307259 or byte ptr [edx - 0x78], dh */ { const u32 m_ = (u32)(edx + 0xffffff88u); u32 a_ = M8(m_), b_ = ((edx >> 8) & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  goto L_1030725c;
L_1030725a:;
  /* 1030725a jb 0x103071e4 */ if (CF_) goto L_103071e4;
L_1030725c:;
  /* 1030725c std */ c->df = 1;
  /* 1030725d rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 1030725f cld */ c->df = 0;
  /* 10307260 jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_103072ff:;
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030721c(CPU *c) {
  NATIVE_HOOK(0x1030721cu) REGS; LOADALL;
  goto L_1030721c;
L_103071e4:;
  /* 103071e4 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103071e6 jmp dword ptr [ecx*4 + 0x103072b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x103072b8u); u32 t_ = M32(m_); switch (t_) { case 0x103072ffu: goto L_103072ff; default: SAVEALL; call_ind(c, t_); return; } }
L_1030721c:;
  /* 1030721c mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030721f and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10307221 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307224 sub esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307227 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030722a sub edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1030722d cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307230 jb 0x103071e4 */ if (CF_) goto L_103071e4;
  /* 10307232 std */ c->df = 1;
  /* 10307233 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10307235 cld */ c->df = 0;
  /* 10307236 jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_103072ff:;
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307240(CPU *c) {
  NATIVE_HOOK(0x10307240u) REGS; LOADALL;
  goto L_10307240;
L_103071e4:;
  /* 103071e4 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103071e6 jmp dword ptr [ecx*4 + 0x103072b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x103072b8u); u32 t_ = M32(m_); switch (t_) { case 0x103072ffu: goto L_103072ff; default: SAVEALL; call_ind(c, t_); return; } }
L_10307240:;
  /* 10307240 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307243 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10307245 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307248 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030724b shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030724e mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307251 sub esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307254 sub edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307257 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030725a jb 0x103071e4 */ if (CF_) goto L_103071e4;
  /* 1030725c std */ c->df = 1;
  /* 1030725d rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 1030725f cld */ c->df = 0;
  /* 10307260 jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_103072ff:;
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307268(CPU *c) {
  NATIVE_HOOK(0x10307268u) REGS; LOADALL;
  goto L_10307268;
L_103071e4:;
  /* 103071e4 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103071e6 jmp dword ptr [ecx*4 + 0x103072b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x103072b8u); u32 t_ = M32(m_); switch (t_) { case 0x103072ffu: goto L_103072ff; default: SAVEALL; call_ind(c, t_); return; } }
L_10307268:;
  /* 10307268 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030726b and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1030726d mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307270 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307273 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307276 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307279 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030727c mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030727f sub esi, 3 */ { u32 a_ = esi, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307282 sub edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10307285 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307288 jb 0x103071e4 */ if (CF_) goto L_103071e4;
  /* 1030728e std */ c->df = 1;
  /* 1030728f rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10307291 cld */ c->df = 0;
  /* 10307292 jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_103072ff:;
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103072b8(CPU *c) {
  NATIVE_HOOK(0x103072b8u) REGS; LOADALL;
L_103072b8:;
  /* 103072b8 push dword ptr [edx + 0x30] */ { const u32 m_ = (u32)(edx + 0x30u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103072bb adc byte ptr [ebx - 0x76e371bc], cl */ { const u32 m_ = (u32)(ebx + 0x891c8e44u); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 103072c1 inc esp */ { u32 a_ = esp; u32 r_ = (a_ + 1u) & 0xffffffffu; esp = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  TRAP(0x103072c2u, "undecodable");
}

void F_103072bc(CPU *c) {
  NATIVE_HOOK(0x103072bcu) REGS; LOADALL;
L_103072bc:;
  /* 103072bc mov eax, dword ptr [esi + ecx*4 + 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x1cu); eax = (u32)(M32(m_)); }
  /* 103072c0 mov dword ptr [edi + ecx*4 + 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x1cu); M32(m_) = (u32)(eax); }
  /* 103072c4 mov eax, dword ptr [esi + ecx*4 + 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x18u); eax = (u32)(M32(m_)); }
  /* 103072c8 mov dword ptr [edi + ecx*4 + 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x18u); M32(m_) = (u32)(eax); }
  /* 103072cc mov eax, dword ptr [esi + ecx*4 + 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x14u); eax = (u32)(M32(m_)); }
  /* 103072d0 mov dword ptr [edi + ecx*4 + 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x14u); M32(m_) = (u32)(eax); }
  /* 103072d4 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 103072d8 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 103072dc mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 103072e0 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 103072e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103072e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103072ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103072f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103072f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103072fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103072fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103072c4(CPU *c) {
  NATIVE_HOOK(0x103072c4u) REGS; LOADALL;
L_103072c4:;
  /* 103072c4 mov eax, dword ptr [esi + ecx*4 + 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x18u); eax = (u32)(M32(m_)); }
  /* 103072c8 mov dword ptr [edi + ecx*4 + 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x18u); M32(m_) = (u32)(eax); }
  /* 103072cc mov eax, dword ptr [esi + ecx*4 + 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x14u); eax = (u32)(M32(m_)); }
  /* 103072d0 mov dword ptr [edi + ecx*4 + 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x14u); M32(m_) = (u32)(eax); }
  /* 103072d4 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 103072d8 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 103072dc mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 103072e0 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 103072e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103072e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103072ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103072f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103072f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103072fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103072fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103072cc(CPU *c) {
  NATIVE_HOOK(0x103072ccu) REGS; LOADALL;
L_103072cc:;
  /* 103072cc mov eax, dword ptr [esi + ecx*4 + 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x14u); eax = (u32)(M32(m_)); }
  /* 103072d0 mov dword ptr [edi + ecx*4 + 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x14u); M32(m_) = (u32)(eax); }
  /* 103072d4 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 103072d8 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 103072dc mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 103072e0 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 103072e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103072e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103072ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103072f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103072f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103072fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103072fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103072d4(CPU *c) {
  NATIVE_HOOK(0x103072d4u) REGS; LOADALL;
L_103072d4:;
  /* 103072d4 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 103072d8 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 103072dc mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 103072e0 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 103072e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103072e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103072ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103072f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103072f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103072fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103072fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103072dc(CPU *c) {
  NATIVE_HOOK(0x103072dcu) REGS; LOADALL;
L_103072dc:;
  /* 103072dc mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 103072e0 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 103072e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103072e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103072ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103072f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103072f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103072fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103072fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103072e4(CPU *c) {
  NATIVE_HOOK(0x103072e4u) REGS; LOADALL;
L_103072e4:;
  /* 103072e4 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 103072e8 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 103072ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103072f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103072f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103072fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103072fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103072ec(CPU *c) {
  NATIVE_HOOK(0x103072ecu) REGS; LOADALL;
L_103072ec:;
  /* 103072ec mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103072f0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 103072f4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 103072fb add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103072fd add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103072ff(CPU *c) {
  NATIVE_HOOK(0x103072ffu) REGS; LOADALL;
L_103072ff:;
  /* 103072ff jmp dword ptr [edx*4 + 0x10307308] */ { const u32 m_ = (u32)(edx * 4u + 0x10307308u); u32 t_ = M32(m_); switch (t_) { case 0x10307318u: goto L_10307318; case 0x10307320u: goto L_10307320; case 0x10307330u: goto L_10307330; case 0x10307344u: goto L_10307344; default: SAVEALL; call_ind(c, t_); return; } }
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307308(CPU *c) {
  NATIVE_HOOK(0x10307308u) REGS; LOADALL;
L_10307308:;
  /* 10307308 sbb byte ptr [ebx + 0x30], dh */ { const u32 m_ = (u32)(ebx + 0x30u); u32 a_ = M8(m_), b_ = ((edx >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 1030730b adc byte ptr [eax], ah */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = ((eax >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 1030730d jae 0x1030733f */ if (!CF_) goto L_1030733f;
  /* 1030730f adc byte ptr [eax], dh */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = ((edx >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 10307311 jae 0x10307343 */ if (!CF_) goto L_10307343;
  /* 10307313 adc byte ptr [ebx + esi*2 + 0x30], al */ { const u32 m_ = (u32)(ebx + esi * 2u + 0x30u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 10307317 adc byte ptr [ebx + 0x5f5e0845], cl */ { const u32 m_ = (u32)(ebx + 0x5f5e0845u); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1030733f:;
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10307343:;
  /* 10307343 nop */ ;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307318(CPU *c) {
  NATIVE_HOOK(0x10307318u) REGS; LOADALL;
L_10307318:;
  /* 10307318 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030731b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030731c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030731d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030731e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307320(CPU *c) {
  NATIVE_HOOK(0x10307320u) REGS; LOADALL;
L_10307320:;
  /* 10307320 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307323 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307326 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307329 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030732a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030732b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030732c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307330(CPU *c) {
  NATIVE_HOOK(0x10307330u) REGS; LOADALL;
L_10307330:;
  /* 10307330 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307333 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307336 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307339 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030733c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030733f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307341 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10307342 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307344(CPU *c) {
  NATIVE_HOOK(0x10307344u) REGS; LOADALL;
L_10307344:;
  /* 10307344 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307347 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030734a mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030734d mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307350 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10307353 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10307356 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307359 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030735a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030735b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030735c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030735d(CPU *c) {
  NATIVE_HOOK(0x1030735du) REGS; LOADALL;
L_1030735d:;
  /* 1030735d call 0x10304039 */ esp -= 4; M32(esp) = 0x10307362u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x1030735du); RETCHK(0x10307362u, 0x1030735du); LOADALL;
  /* 10307362 add eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307365 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307366(CPU *c) {
  NATIVE_HOOK(0x10307366u) REGS; LOADALL;
L_10307366:;
  /* 10307366 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307367 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1030736b test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030736d je 0x103074f4 */ if (ZF_) goto L_103074f4;
  /* 10307373 push dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307376 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030737bu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307376u); RETCHK(0x1030737bu, 0x10307376u); LOADALL;
  /* 1030737b push dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030737e call 0x10303326 */ esp -= 4; M32(esp) = 0x10307383u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030737eu); RETCHK(0x10307383u, 0x1030737eu); LOADALL;
  /* 10307383 push dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307386 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030738bu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307386u); RETCHK(0x1030738bu, 0x10307386u); LOADALL;
  /* 1030738b push dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030738e call 0x10303326 */ esp -= 4; M32(esp) = 0x10307393u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030738eu); RETCHK(0x10307393u, 0x1030738eu); LOADALL;
  /* 10307393 push dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307396 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030739bu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307396u); RETCHK(0x1030739bu, 0x10307396u); LOADALL;
  /* 1030739b push dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030739e call 0x10303326 */ esp -= 4; M32(esp) = 0x103073a3u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030739eu); RETCHK(0x103073a3u, 0x1030739eu); LOADALL;
  /* 103073a3 push dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073a5 call 0x10303326 */ esp -= 4; M32(esp) = 0x103073aau; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073a5u); RETCHK(0x103073aau, 0x103073a5u); LOADALL;
  /* 103073aa push dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073ad call 0x10303326 */ esp -= 4; M32(esp) = 0x103073b2u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073adu); RETCHK(0x103073b2u, 0x103073adu); LOADALL;
  /* 103073b2 push dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073b5 call 0x10303326 */ esp -= 4; M32(esp) = 0x103073bau; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073b5u); RETCHK(0x103073bau, 0x103073b5u); LOADALL;
  /* 103073ba push dword ptr [esi + 0x28] */ { const u32 m_ = (u32)(esi + 0x28u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073bd call 0x10303326 */ esp -= 4; M32(esp) = 0x103073c2u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073bdu); RETCHK(0x103073c2u, 0x103073bdu); LOADALL;
  /* 103073c2 push dword ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073c5 call 0x10303326 */ esp -= 4; M32(esp) = 0x103073cau; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073c5u); RETCHK(0x103073cau, 0x103073c5u); LOADALL;
  /* 103073ca push dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073cd call 0x10303326 */ esp -= 4; M32(esp) = 0x103073d2u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073cdu); RETCHK(0x103073d2u, 0x103073cdu); LOADALL;
  /* 103073d2 push dword ptr [esi + 0x34] */ { const u32 m_ = (u32)(esi + 0x34u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073d5 call 0x10303326 */ esp -= 4; M32(esp) = 0x103073dau; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073d5u); RETCHK(0x103073dau, 0x103073d5u); LOADALL;
  /* 103073da push dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073dd call 0x10303326 */ esp -= 4; M32(esp) = 0x103073e2u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073ddu); RETCHK(0x103073e2u, 0x103073ddu); LOADALL;
  /* 103073e2 push dword ptr [esi + 0x38] */ { const u32 m_ = (u32)(esi + 0x38u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073e5 call 0x10303326 */ esp -= 4; M32(esp) = 0x103073eau; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073e5u); RETCHK(0x103073eau, 0x103073e5u); LOADALL;
  /* 103073ea push dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073ed call 0x10303326 */ esp -= 4; M32(esp) = 0x103073f2u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073edu); RETCHK(0x103073f2u, 0x103073edu); LOADALL;
  /* 103073f2 add esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103073f5 push dword ptr [esi + 0x40] */ { const u32 m_ = (u32)(esi + 0x40u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103073f8 call 0x10303326 */ esp -= 4; M32(esp) = 0x103073fdu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103073f8u); RETCHK(0x103073fdu, 0x103073f8u); LOADALL;
  /* 103073fd push dword ptr [esi + 0x44] */ { const u32 m_ = (u32)(esi + 0x44u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307400 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307405u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307400u); RETCHK(0x10307405u, 0x10307400u); LOADALL;
  /* 10307405 push dword ptr [esi + 0x48] */ { const u32 m_ = (u32)(esi + 0x48u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307408 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030740du; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307408u); RETCHK(0x1030740du, 0x10307408u); LOADALL;
  /* 1030740d push dword ptr [esi + 0x4c] */ { const u32 m_ = (u32)(esi + 0x4cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307410 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307415u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307410u); RETCHK(0x10307415u, 0x10307410u); LOADALL;
  /* 10307415 push dword ptr [esi + 0x50] */ { const u32 m_ = (u32)(esi + 0x50u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307418 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030741du; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307418u); RETCHK(0x1030741du, 0x10307418u); LOADALL;
  /* 1030741d push dword ptr [esi + 0x54] */ { const u32 m_ = (u32)(esi + 0x54u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307420 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307425u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307420u); RETCHK(0x10307425u, 0x10307420u); LOADALL;
  /* 10307425 push dword ptr [esi + 0x58] */ { const u32 m_ = (u32)(esi + 0x58u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307428 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030742du; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307428u); RETCHK(0x1030742du, 0x10307428u); LOADALL;
  /* 1030742d push dword ptr [esi + 0x5c] */ { const u32 m_ = (u32)(esi + 0x5cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307430 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307435u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307430u); RETCHK(0x10307435u, 0x10307430u); LOADALL;
  /* 10307435 push dword ptr [esi + 0x60] */ { const u32 m_ = (u32)(esi + 0x60u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307438 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030743du; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307438u); RETCHK(0x1030743du, 0x10307438u); LOADALL;
  /* 1030743d push dword ptr [esi + 0x64] */ { const u32 m_ = (u32)(esi + 0x64u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307440 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307445u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307440u); RETCHK(0x10307445u, 0x10307440u); LOADALL;
  /* 10307445 push dword ptr [esi + 0x68] */ { const u32 m_ = (u32)(esi + 0x68u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307448 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030744du; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307448u); RETCHK(0x1030744du, 0x10307448u); LOADALL;
  /* 1030744d push dword ptr [esi + 0x6c] */ { const u32 m_ = (u32)(esi + 0x6cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307450 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307455u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307450u); RETCHK(0x10307455u, 0x10307450u); LOADALL;
  /* 10307455 push dword ptr [esi + 0x70] */ { const u32 m_ = (u32)(esi + 0x70u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307458 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030745du; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307458u); RETCHK(0x1030745du, 0x10307458u); LOADALL;
  /* 1030745d push dword ptr [esi + 0x74] */ { const u32 m_ = (u32)(esi + 0x74u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307460 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307465u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307460u); RETCHK(0x10307465u, 0x10307460u); LOADALL;
  /* 10307465 push dword ptr [esi + 0x78] */ { const u32 m_ = (u32)(esi + 0x78u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307468 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030746du; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307468u); RETCHK(0x1030746du, 0x10307468u); LOADALL;
  /* 1030746d push dword ptr [esi + 0x7c] */ { const u32 m_ = (u32)(esi + 0x7cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307470 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307475u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307470u); RETCHK(0x10307475u, 0x10307470u); LOADALL;
  /* 10307475 add esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10307478 push dword ptr [esi + 0x80] */ { const u32 m_ = (u32)(esi + 0x80u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030747e call 0x10303326 */ esp -= 4; M32(esp) = 0x10307483u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030747eu); RETCHK(0x10307483u, 0x1030747eu); LOADALL;
  /* 10307483 push dword ptr [esi + 0x84] */ { const u32 m_ = (u32)(esi + 0x84u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307489 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030748eu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307489u); RETCHK(0x1030748eu, 0x10307489u); LOADALL;
  /* 1030748e push dword ptr [esi + 0x88] */ { const u32 m_ = (u32)(esi + 0x88u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307494 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307499u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307494u); RETCHK(0x10307499u, 0x10307494u); LOADALL;
  /* 10307499 push dword ptr [esi + 0x8c] */ { const u32 m_ = (u32)(esi + 0x8cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030749f call 0x10303326 */ esp -= 4; M32(esp) = 0x103074a4u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030749fu); RETCHK(0x103074a4u, 0x1030749fu); LOADALL;
  /* 103074a4 push dword ptr [esi + 0x90] */ { const u32 m_ = (u32)(esi + 0x90u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103074aa call 0x10303326 */ esp -= 4; M32(esp) = 0x103074afu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103074aau); RETCHK(0x103074afu, 0x103074aau); LOADALL;
  /* 103074af push dword ptr [esi + 0x94] */ { const u32 m_ = (u32)(esi + 0x94u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103074b5 call 0x10303326 */ esp -= 4; M32(esp) = 0x103074bau; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103074b5u); RETCHK(0x103074bau, 0x103074b5u); LOADALL;
  /* 103074ba push dword ptr [esi + 0x98] */ { const u32 m_ = (u32)(esi + 0x98u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103074c0 call 0x10303326 */ esp -= 4; M32(esp) = 0x103074c5u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103074c0u); RETCHK(0x103074c5u, 0x103074c0u); LOADALL;
  /* 103074c5 push dword ptr [esi + 0x9c] */ { const u32 m_ = (u32)(esi + 0x9cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103074cb call 0x10303326 */ esp -= 4; M32(esp) = 0x103074d0u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103074cbu); RETCHK(0x103074d0u, 0x103074cbu); LOADALL;
  /* 103074d0 push dword ptr [esi + 0xa0] */ { const u32 m_ = (u32)(esi + 0xa0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103074d6 call 0x10303326 */ esp -= 4; M32(esp) = 0x103074dbu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103074d6u); RETCHK(0x103074dbu, 0x103074d6u); LOADALL;
  /* 103074db push dword ptr [esi + 0xa4] */ { const u32 m_ = (u32)(esi + 0xa4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103074e1 call 0x10303326 */ esp -= 4; M32(esp) = 0x103074e6u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103074e1u); RETCHK(0x103074e6u, 0x103074e1u); LOADALL;
  /* 103074e6 push dword ptr [esi + 0xa8] */ { const u32 m_ = (u32)(esi + 0xa8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103074ec call 0x10303326 */ esp -= 4; M32(esp) = 0x103074f1u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103074ecu); RETCHK(0x103074f1u, 0x103074ecu); LOADALL;
  /* 103074f1 add esp, 0x2c */ { u32 a_ = esp, b_ = 0x2cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_103074f4:;
  /* 103074f4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103074f5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103074f6(CPU *c) {
  NATIVE_HOOK(0x103074f6u) REGS; LOADALL;
L_103074f6:;
  /* 103074f6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103074f7 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 103074fb test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103074fd je 0x10307553 */ if (ZF_) goto L_10307553;
  /* 103074ff mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10307501 mov ecx, dword ptr [0x1030b7d4] */ { const u32 m_ = (u32)(0x1030b7d4u); ecx = (u32)(M32(m_)); }
  /* 10307507 cmp eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307509 je 0x1030751a */ if (ZF_) goto L_1030751a;
  /* 1030750b cmp eax, dword ptr [0x1030b7a4] */ { const u32 m_ = (u32)(0x1030b7a4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307511 je 0x1030751a */ if (ZF_) goto L_1030751a;
  /* 10307513 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307514 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307519u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307514u); RETCHK(0x10307519u, 0x10307514u); LOADALL;
  /* 10307519 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030751a:;
  /* 1030751a mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1030751d mov ecx, dword ptr [0x1030b7d4] */ { const u32 m_ = (u32)(0x1030b7d4u); ecx = (u32)(M32(m_)); }
  /* 10307523 cmp eax, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307526 je 0x10307537 */ if (ZF_) goto L_10307537;
  /* 10307528 cmp eax, dword ptr [0x1030b7a8] */ { const u32 m_ = (u32)(0x1030b7a8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030752e je 0x10307537 */ if (ZF_) goto L_10307537;
  /* 10307530 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307531 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307536u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307531u); RETCHK(0x10307536u, 0x10307531u); LOADALL;
  /* 10307536 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307537:;
  /* 10307537 mov esi, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); esi = (u32)(M32(m_)); }
  /* 1030753a mov eax, dword ptr [0x1030b7d4] */ { const u32 m_ = (u32)(0x1030b7d4u); eax = (u32)(M32(m_)); }
  /* 1030753f cmp esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307542 je 0x10307553 */ if (ZF_) goto L_10307553;
  /* 10307544 cmp esi, dword ptr [0x1030b7ac] */ { const u32 m_ = (u32)(0x1030b7acu); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030754a je 0x10307553 */ if (ZF_) goto L_10307553;
  /* 1030754c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030754d call 0x10303326 */ esp -= 4; M32(esp) = 0x10307552u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030754du); RETCHK(0x10307552u, 0x1030754du); LOADALL;
  /* 10307552 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307553:;
  /* 10307553 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10307554 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307555(CPU *c) {
  NATIVE_HOOK(0x10307555u) REGS; LOADALL;
L_10307555:;
  /* 10307555 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307556 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1030755a test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030755c je 0x1030762c */ if (ZF_) goto L_1030762c;
  /* 10307562 mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10307565 mov ecx, dword ptr [0x1030b7d4] */ { const u32 m_ = (u32)(0x1030b7d4u); ecx = (u32)(M32(m_)); }
  /* 1030756b cmp eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030756e je 0x1030757f */ if (ZF_) goto L_1030757f;
  /* 10307570 cmp eax, dword ptr [0x1030b7b0] */ { const u32 m_ = (u32)(0x1030b7b0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307576 je 0x1030757f */ if (ZF_) goto L_1030757f;
  /* 10307578 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307579 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030757eu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307579u); RETCHK(0x1030757eu, 0x10307579u); LOADALL;
  /* 1030757e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030757f:;
  /* 1030757f mov eax, dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); eax = (u32)(M32(m_)); }
  /* 10307582 mov ecx, dword ptr [0x1030b7d4] */ { const u32 m_ = (u32)(0x1030b7d4u); ecx = (u32)(M32(m_)); }
  /* 10307588 cmp eax, dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030758b je 0x1030759c */ if (ZF_) goto L_1030759c;
  /* 1030758d cmp eax, dword ptr [0x1030b7b4] */ { const u32 m_ = (u32)(0x1030b7b4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307593 je 0x1030759c */ if (ZF_) goto L_1030759c;
  /* 10307595 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307596 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030759bu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307596u); RETCHK(0x1030759bu, 0x10307596u); LOADALL;
  /* 1030759b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030759c:;
  /* 1030759c mov eax, dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); eax = (u32)(M32(m_)); }
  /* 1030759f mov ecx, dword ptr [0x1030b7d4] */ { const u32 m_ = (u32)(0x1030b7d4u); ecx = (u32)(M32(m_)); }
  /* 103075a5 cmp eax, dword ptr [ecx + 0x14] */ { const u32 m_ = (u32)(ecx + 0x14u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103075a8 je 0x103075b9 */ if (ZF_) goto L_103075b9;
  /* 103075aa cmp eax, dword ptr [0x1030b7b8] */ { const u32 m_ = (u32)(0x1030b7b8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103075b0 je 0x103075b9 */ if (ZF_) goto L_103075b9;
  /* 103075b2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103075b3 call 0x10303326 */ esp -= 4; M32(esp) = 0x103075b8u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103075b3u); RETCHK(0x103075b8u, 0x103075b3u); LOADALL;
  /* 103075b8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103075b9:;
  /* 103075b9 mov eax, dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); eax = (u32)(M32(m_)); }
  /* 103075bc mov ecx, dword ptr [0x1030b7d4] */ { const u32 m_ = (u32)(0x1030b7d4u); ecx = (u32)(M32(m_)); }
  /* 103075c2 cmp eax, dword ptr [ecx + 0x18] */ { const u32 m_ = (u32)(ecx + 0x18u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103075c5 je 0x103075d6 */ if (ZF_) goto L_103075d6;
  /* 103075c7 cmp eax, dword ptr [0x1030b7bc] */ { const u32 m_ = (u32)(0x1030b7bcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103075cd je 0x103075d6 */ if (ZF_) goto L_103075d6;
  /* 103075cf push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103075d0 call 0x10303326 */ esp -= 4; M32(esp) = 0x103075d5u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103075d0u); RETCHK(0x103075d5u, 0x103075d0u); LOADALL;
  /* 103075d5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103075d6:;
  /* 103075d6 mov eax, dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); eax = (u32)(M32(m_)); }
  /* 103075d9 mov ecx, dword ptr [0x1030b7d4] */ { const u32 m_ = (u32)(0x1030b7d4u); ecx = (u32)(M32(m_)); }
  /* 103075df cmp eax, dword ptr [ecx + 0x1c] */ { const u32 m_ = (u32)(ecx + 0x1cu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103075e2 je 0x103075f3 */ if (ZF_) goto L_103075f3;
  /* 103075e4 cmp eax, dword ptr [0x1030b7c0] */ { const u32 m_ = (u32)(0x1030b7c0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103075ea je 0x103075f3 */ if (ZF_) goto L_103075f3;
  /* 103075ec push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103075ed call 0x10303326 */ esp -= 4; M32(esp) = 0x103075f2u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103075edu); RETCHK(0x103075f2u, 0x103075edu); LOADALL;
  /* 103075f2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103075f3:;
  /* 103075f3 mov eax, dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); eax = (u32)(M32(m_)); }
  /* 103075f6 mov ecx, dword ptr [0x1030b7d4] */ { const u32 m_ = (u32)(0x1030b7d4u); ecx = (u32)(M32(m_)); }
  /* 103075fc cmp eax, dword ptr [ecx + 0x20] */ { const u32 m_ = (u32)(ecx + 0x20u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103075ff je 0x10307610 */ if (ZF_) goto L_10307610;
  /* 10307601 cmp eax, dword ptr [0x1030b7c4] */ { const u32 m_ = (u32)(0x1030b7c4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307607 je 0x10307610 */ if (ZF_) goto L_10307610;
  /* 10307609 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030760a call 0x10303326 */ esp -= 4; M32(esp) = 0x1030760fu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030760au); RETCHK(0x1030760fu, 0x1030760au); LOADALL;
  /* 1030760f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307610:;
  /* 10307610 mov esi, dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); esi = (u32)(M32(m_)); }
  /* 10307613 mov eax, dword ptr [0x1030b7d4] */ { const u32 m_ = (u32)(0x1030b7d4u); eax = (u32)(M32(m_)); }
  /* 10307618 cmp esi, dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030761b je 0x1030762c */ if (ZF_) goto L_1030762c;
  /* 1030761d cmp esi, dword ptr [0x1030b7c8] */ { const u32 m_ = (u32)(0x1030b7c8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307623 je 0x1030762c */ if (ZF_) goto L_1030762c;
  /* 10307625 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307626 call 0x10303326 */ esp -= 4; M32(esp) = 0x1030762bu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307626u); RETCHK(0x1030762bu, 0x10307626u); LOADALL;
  /* 1030762b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030762c:;
  /* 1030762c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030762d ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307738(CPU *c) {
  NATIVE_HOOK(0x10307738u) REGS; LOADALL;
L_10307738:;
  /* 10307738 push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 1030773a push 0x1030a108 */ { u32 v_ = 0x1030a108u; esp -= 4; M32(esp) = v_; }
  /* 1030773f call 0x10303548 */ esp -= 4; M32(esp) = 0x10307744u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x1030773fu); RETCHK(0x10307744u, 0x1030773fu); LOADALL;
  /* 10307744 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10307746 cmp dword ptr [0x1030bccc], esi */ { const u32 m_ = (u32)(0x1030bcccu); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030774c jne 0x10307783 */ if (!ZF_) goto L_10307783;
  /* 1030774e lea eax, [ebp - 0x1c] */ eax = (u32)((u32)(ebp + 0xffffffe4u));
  /* 10307751 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307752 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10307754 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10307755 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307756 push 0x1030a104 */ { u32 v_ = 0x1030a104u; esp -= 4; M32(esp) = v_; }
  /* 1030775b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030775c call dword ptr [0x103090dc] */ { const u32 m_ = (u32)(0x103090dcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307762u; SAVEALL; call_ind(c, t_); RETCHK(0x10307762u, 0x1030775cu); LOADALL; }
  /* 10307762 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307764 je 0x1030776e */ if (ZF_) goto L_1030776e;
  /* 10307766 mov dword ptr [0x1030bccc], edi */ { const u32 m_ = (u32)(0x1030bcccu); M32(m_) = (u32)(edi); }
  /* 1030776c jmp 0x10307783 */ goto L_10307783;
L_1030776e:;
  /* 1030776e call dword ptr [0x1030903c] */ { const u32 m_ = (u32)(0x1030903cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307774u; SAVEALL; call_ind(c, t_); RETCHK(0x10307774u, 0x1030776eu); LOADALL; }
  /* 10307774 cmp eax, 0x78 */ { u32 a_ = eax, b_ = 0x78u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307777 jne 0x10307783 */ if (!ZF_) goto L_10307783;
  /* 10307779 mov dword ptr [0x1030bccc], 2 */ { const u32 m_ = (u32)(0x1030bcccu); M32(m_) = (u32)(0x2u); }
L_10307783:;
  /* 10307783 mov eax, dword ptr [0x1030bccc] */ { const u32 m_ = (u32)(0x1030bcccu); eax = (u32)(M32(m_)); }
  /* 10307788 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030778b je 0x1030787b */ if (ZF_) goto L_1030787b;
  /* 10307791 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307793 je 0x1030787b */ if (ZF_) goto L_1030787b;
  /* 10307799 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030779c jne 0x103078a1 */ if (!ZF_) goto L_103078a1;
  /* 103077a2 mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
  /* 103077a5 mov dword ptr [ebp - 0x20], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(esi); }
  /* 103077a8 cmp dword ptr [ebp + 0x18], esi */ { const u32 m_ = (u32)(ebp + 0x18u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103077ab jne 0x103077b5 */ if (!ZF_) goto L_103077b5;
  /* 103077ad mov eax, dword ptr [0x1030bcc4] */ { const u32 m_ = (u32)(0x1030bcc4u); eax = (u32)(M32(m_)); }
  /* 103077b2 mov dword ptr [ebp + 0x18], eax */ { const u32 m_ = (u32)(ebp + 0x18u); M32(m_) = (u32)(eax); }
L_103077b5:;
  /* 103077b5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103077b6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103077b7 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103077ba push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103077bd xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103077bf cmp dword ptr [ebp + 0x20], esi */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103077c2 setne al */ { eax = (eax & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 103077c5 lea eax, [eax*8 + 1] */ eax = (u32)((u32)(eax * 8u + 0x1u));
  /* 103077cc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103077cd push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103077d0 call dword ptr [0x103090d8] */ { const u32 m_ = (u32)(0x103090d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103077d6u; SAVEALL; call_ind(c, t_); RETCHK(0x103077d6u, 0x103077d0u); LOADALL; }
  /* 103077d6 mov edi, eax */ { edi = (u32)(eax); }
  /* 103077d8 mov dword ptr [ebp - 0x28], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(edi); }
  /* 103077db test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103077dd je 0x103078a1 */ if (ZF_) goto L_103078a1;
  /* 103077e3 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103077e7 lea ebx, [edi + edi] */ ebx = (u32)((u32)(edi + edi));
  /* 103077ea mov eax, ebx */ { eax = (u32)(ebx); }
  /* 103077ec add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103077ef and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103077f2 call 0x10304df0 */ esp -= 4; M32(esp) = 0x103077f7u; SAVEALL; F_10304df0(c); ABI_CHECK(0x10304df0u, 0x103077f2u); RETCHK(0x103077f7u, 0x103077f2u); LOADALL;
  /* 103077f7 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 103077fa mov esi, esp */ { esi = (u32)(esp); }
  /* 103077fc mov dword ptr [ebp - 0x2c], esi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(esi); }
  /* 103077ff push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307800 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10307802 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307803 call 0x10306f20 */ esp -= 4; M32(esp) = 0x10307808u; SAVEALL; F_10306f20(c); ABI_CHECK(0x10306f20u, 0x10307803u); RETCHK(0x10307808u, 0x10307803u); LOADALL;
  /* 10307808 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030780b or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030780f jmp 0x10307826 */ goto L_10307826;
L_10307826:;
  /* 10307826 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307828 jne 0x10307841 */ if (!ZF_) goto L_10307841;
  /* 1030782a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030782b push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1030782d call 0x10304573 */ esp -= 4; M32(esp) = 0x10307832u; SAVEALL; F_10304573(c); ABI_CHECK(0x10304573u, 0x1030782du); RETCHK(0x10307832u, 0x1030782du); LOADALL;
  /* 10307832 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307833 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307834 mov esi, eax */ { esi = (u32)(eax); }
  /* 10307836 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307838 je 0x103078a1 */ if (ZF_) goto L_103078a1;
  /* 1030783a mov dword ptr [ebp - 0x20], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(0x1u); }
L_10307841:;
  /* 10307841 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307842 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307843 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307846 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307849 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1030784b push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030784e call dword ptr [0x103090d8] */ { const u32 m_ = (u32)(0x103090d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307854u; SAVEALL; call_ind(c, t_); RETCHK(0x10307854u, 0x1030784eu); LOADALL; }
  /* 10307854 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307856 je 0x10307869 */ if (ZF_) goto L_10307869;
  /* 10307858 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030785b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030785c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030785d push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307860 call dword ptr [0x103090dc] */ { const u32 m_ = (u32)(0x103090dcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307866u; SAVEALL; call_ind(c, t_); RETCHK(0x10307866u, 0x10307860u); LOADALL; }
  /* 10307866 mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
L_10307869:;
  /* 10307869 cmp dword ptr [ebp - 0x20], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030786d je 0x10307876 */ if (ZF_) goto L_10307876;
  /* 1030786f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307870 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307875u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307870u); RETCHK(0x10307875u, 0x10307870u); LOADALL;
  /* 10307875 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307876:;
  /* 10307876 mov eax, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); eax = (u32)(M32(m_)); }
  /* 10307879 jmp 0x103078e9 */ goto L_103078e9;
L_1030787b:;
  /* 1030787b mov ebx, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); ebx = (u32)(M32(m_)); }
  /* 1030787e cmp ebx, esi */ { u32 a_ = ebx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307880 jne 0x10307888 */ if (!ZF_) goto L_10307888;
  /* 10307882 mov ebx, dword ptr [0x1030bcb4] */ { const u32 m_ = (u32)(0x1030bcb4u); ebx = (u32)(M32(m_)); }
L_10307888:;
  /* 10307888 mov edi, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); edi = (u32)(M32(m_)); }
  /* 1030788b test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030788d jne 0x10307895 */ if (!ZF_) goto L_10307895;
  /* 1030788f mov edi, dword ptr [0x1030bcc4] */ { const u32 m_ = (u32)(0x1030bcc4u); edi = (u32)(M32(m_)); }
L_10307895:;
  /* 10307895 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307896 call 0x103082c9 */ esp -= 4; M32(esp) = 0x1030789bu; SAVEALL; F_103082c9(c); ABI_CHECK(0x103082c9u, 0x10307896u); RETCHK(0x1030789bu, 0x10307896u); LOADALL;
  /* 1030789b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030789c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030789f jne 0x103078a5 */ if (!ZF_) goto L_103078a5;
L_103078a1:;
  /* 103078a1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103078a3 jmp 0x103078e9 */ goto L_103078e9;
L_103078a5:;
  /* 103078a5 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103078a7 je 0x103078c7 */ if (ZF_) goto L_103078c7;
  /* 103078a9 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 103078ab push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 103078ad lea ecx, [ebp + 0x10] */ ecx = (u32)((u32)(ebp + 0x10u));
  /* 103078b0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103078b1 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103078b4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103078b5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103078b6 call 0x1030830c */ esp -= 4; M32(esp) = 0x103078bbu; SAVEALL; F_1030830c(c); ABI_CHECK(0x1030830cu, 0x103078b6u); RETCHK(0x103078bbu, 0x103078b6u); LOADALL;
  /* 103078bb add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103078be mov esi, eax */ { esi = (u32)(eax); }
  /* 103078c0 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103078c2 je 0x103078a1 */ if (ZF_) goto L_103078a1;
  /* 103078c4 mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
L_103078c7:;
  /* 103078c7 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103078ca push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103078cd push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103078d0 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103078d3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103078d4 call dword ptr [0x103090d4] */ { const u32 m_ = (u32)(0x103090d4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103078dau; SAVEALL; call_ind(c, t_); RETCHK(0x103078dau, 0x103078d4u); LOADALL; }
  /* 103078da mov edi, eax */ { edi = (u32)(eax); }
  /* 103078dc test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103078de je 0x103078e7 */ if (ZF_) goto L_103078e7;
  /* 103078e0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103078e1 call 0x10303326 */ esp -= 4; M32(esp) = 0x103078e6u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103078e1u); RETCHK(0x103078e6u, 0x103078e1u); LOADALL;
  /* 103078e6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103078e7:;
  /* 103078e7 mov eax, edi */ { eax = (u32)(edi); }
L_103078e9:;
  /* 103078e9 lea esp, [ebp - 0x38] */ esp = (u32)((u32)(ebp + 0xffffffc8u));
  /* 103078ec call 0x10303583 */ esp -= 4; M32(esp) = 0x103078f1u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x103078ecu); RETCHK(0x103078f1u, 0x103078ecu); LOADALL;
  /* 103078f1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307811(CPU *c) {
  NATIVE_HOOK(0x10307811u) REGS; LOADALL;
L_10307811:;
  /* 10307811 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307813 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10307814 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307815(CPU *c) {
  NATIVE_HOOK(0x10307815u) REGS; LOADALL;
L_10307815:;
  /* 10307815 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10307818 call 0x1030815e */ esp -= 4; M32(esp) = 0x1030781du; SAVEALL; F_1030815e(c); ABI_CHECK(0x1030815eu, 0x10307818u); RETCHK(0x1030781du, 0x10307818u); LOADALL;
  /* 1030781d xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1030781f or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307823 mov edi, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); edi = (u32)(M32(m_)); }
  /* 10307826 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307828 jne 0x10307841 */ if (!ZF_) goto L_10307841;
  /* 1030782a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030782b push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1030782d call 0x10304573 */ esp -= 4; M32(esp) = 0x10307832u; SAVEALL; F_10304573(c); ABI_CHECK(0x10304573u, 0x1030782du); RETCHK(0x10307832u, 0x1030782du); LOADALL;
  /* 10307832 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307833 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307834 mov esi, eax */ { esi = (u32)(eax); }
  /* 10307836 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307838 je 0x103078a1 */ if (ZF_) goto L_103078a1;
  /* 1030783a mov dword ptr [ebp - 0x20], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(0x1u); }
L_10307841:;
  /* 10307841 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307842 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307843 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307846 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307849 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1030784b push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030784e call dword ptr [0x103090d8] */ { const u32 m_ = (u32)(0x103090d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307854u; SAVEALL; call_ind(c, t_); RETCHK(0x10307854u, 0x1030784eu); LOADALL; }
  /* 10307854 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307856 je 0x10307869 */ if (ZF_) goto L_10307869;
  /* 10307858 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030785b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030785c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030785d push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307860 call dword ptr [0x103090dc] */ { const u32 m_ = (u32)(0x103090dcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307866u; SAVEALL; call_ind(c, t_); RETCHK(0x10307866u, 0x10307860u); LOADALL; }
  /* 10307866 mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
L_10307869:;
  /* 10307869 cmp dword ptr [ebp - 0x20], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030786d je 0x10307876 */ if (ZF_) goto L_10307876;
  /* 1030786f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307870 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307875u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307870u); RETCHK(0x10307875u, 0x10307870u); LOADALL;
  /* 10307875 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307876:;
  /* 10307876 mov eax, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); eax = (u32)(M32(m_)); }
  /* 10307879 jmp 0x103078e9 */ goto L_103078e9;
L_103078a1:;
  /* 103078a1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103078a3 jmp 0x103078e9 */ goto L_103078e9;
L_103078e9:;
  /* 103078e9 lea esp, [ebp - 0x38] */ esp = (u32)((u32)(ebp + 0xffffffc8u));
  /* 103078ec call 0x10303583 */ esp -= 4; M32(esp) = 0x103078f1u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x103078ecu); RETCHK(0x103078f1u, 0x103078ecu); LOADALL;
  /* 103078f1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307980(CPU *c) {
  NATIVE_HOOK(0x10307980u) REGS; LOADALL;
L_10307980:;
  /* 10307980 push 0x38 */ { u32 v_ = 0x38u; esp -= 4; M32(esp) = v_; }
  /* 10307982 push 0x1030a118 */ { u32 v_ = 0x1030a118u; esp -= 4; M32(esp) = v_; }
  /* 10307987 call 0x10303548 */ esp -= 4; M32(esp) = 0x1030798cu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10307987u); RETCHK(0x1030798cu, 0x10307987u); LOADALL;
  /* 1030798c xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1030798e cmp dword ptr [0x1030bcf4], ebx */ { const u32 m_ = (u32)(0x1030bcf4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307994 jne 0x103079ce */ if (!ZF_) goto L_103079ce;
  /* 10307996 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307997 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307998 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1030799a inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030799b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030799c push 0x1030a104 */ { u32 v_ = 0x1030a104u; esp -= 4; M32(esp) = v_; }
  /* 103079a1 push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 103079a6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103079a7 call dword ptr [0x103090e4] */ { const u32 m_ = (u32)(0x103090e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103079adu; SAVEALL; call_ind(c, t_); RETCHK(0x103079adu, 0x103079a7u); LOADALL; }
  /* 103079ad test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103079af je 0x103079b9 */ if (ZF_) goto L_103079b9;
  /* 103079b1 mov dword ptr [0x1030bcf4], esi */ { const u32 m_ = (u32)(0x1030bcf4u); M32(m_) = (u32)(esi); }
  /* 103079b7 jmp 0x103079ce */ goto L_103079ce;
L_103079b9:;
  /* 103079b9 call dword ptr [0x1030903c] */ { const u32 m_ = (u32)(0x1030903cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103079bfu; SAVEALL; call_ind(c, t_); RETCHK(0x103079bfu, 0x103079b9u); LOADALL; }
  /* 103079bf cmp eax, 0x78 */ { u32 a_ = eax, b_ = 0x78u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103079c2 jne 0x103079ce */ if (!ZF_) goto L_103079ce;
  /* 103079c4 mov dword ptr [0x1030bcf4], 2 */ { const u32 m_ = (u32)(0x1030bcf4u); M32(m_) = (u32)(0x2u); }
L_103079ce:;
  /* 103079ce cmp dword ptr [ebp + 0x14], ebx */ { const u32 m_ = (u32)(ebp + 0x14u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103079d1 jle 0x103079ee */ if ((ZF_|LT_)) goto L_103079ee;
  /* 103079d3 mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 103079d6 mov eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (u32)(M32(m_)); }
L_103079d9:;
  /* 103079d9 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103079da cmp byte ptr [eax], bl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103079dc je 0x103079e6 */ if (ZF_) goto L_103079e6;
  /* 103079de inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103079df cmp ecx, ebx */ { u32 a_ = ecx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103079e1 jne 0x103079d9 */ if (!ZF_) goto L_103079d9;
  /* 103079e3 or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_103079e6:;
  /* 103079e6 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103079e9 sub eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103079eb add dword ptr [ebp + 0x14], eax */ { const u32 m_ = (u32)(ebp + 0x14u); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
L_103079ee:;
  /* 103079ee mov eax, dword ptr [0x1030bcf4] */ { const u32 m_ = (u32)(0x1030bcf4u); eax = (u32)(M32(m_)); }
  /* 103079f3 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103079f6 je 0x10307bd8 */ if (ZF_) goto L_10307bd8;
  /* 103079fc cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103079fe je 0x10307bd8 */ if (ZF_) goto L_10307bd8;
  /* 10307a04 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307a07 jne 0x10307c0b */ if (!ZF_) goto L_10307c0b;
  /* 10307a0d xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10307a0f mov dword ptr [ebp - 0x2c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edi); }
  /* 10307a12 mov dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(ebx); }
  /* 10307a15 mov dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(ebx); }
  /* 10307a18 cmp dword ptr [ebp + 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307a1b jne 0x10307a25 */ if (!ZF_) goto L_10307a25;
  /* 10307a1d mov eax, dword ptr [0x1030bcc4] */ { const u32 m_ = (u32)(0x1030bcc4u); eax = (u32)(M32(m_)); }
  /* 10307a22 mov dword ptr [ebp + 0x20], eax */ { const u32 m_ = (u32)(ebp + 0x20u); M32(m_) = (u32)(eax); }
L_10307a25:;
  /* 10307a25 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307a26 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307a27 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307a2a push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307a2d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307a2f cmp dword ptr [ebp + 0x24], ebx */ { const u32 m_ = (u32)(ebp + 0x24u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307a32 setne al */ { eax = (eax & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 10307a35 lea eax, [eax*8 + 1] */ eax = (u32)((u32)(eax * 8u + 0x1u));
  /* 10307a3c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307a3d push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307a40 call dword ptr [0x103090d8] */ { const u32 m_ = (u32)(0x103090d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307a46u; SAVEALL; call_ind(c, t_); RETCHK(0x10307a46u, 0x10307a40u); LOADALL; }
  /* 10307a46 mov esi, eax */ { esi = (u32)(eax); }
  /* 10307a48 mov dword ptr [ebp - 0x30], esi */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(esi); }
  /* 10307a4b cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307a4d je 0x10307c0b */ if (ZF_) goto L_10307c0b;
  /* 10307a53 mov dword ptr [ebp - 4], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x1u); }
  /* 10307a5a lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 10307a5d add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307a60 and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307a63 call 0x10304df0 */ esp -= 4; M32(esp) = 0x10307a68u; SAVEALL; F_10304df0(c); ABI_CHECK(0x10304df0u, 0x10307a63u); RETCHK(0x10307a68u, 0x10307a63u); LOADALL;
  /* 10307a68 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 10307a6b mov eax, esp */ { eax = (u32)(esp); }
  /* 10307a6d mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10307a70 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307a74 jmp 0x10307a91 */ goto L_10307a91;
L_10307a91:;
  /* 10307a91 cmp dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307a94 jne 0x10307ab2 */ if (!ZF_) goto L_10307ab2;
  /* 10307a96 lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 10307a99 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307a9a call 0x10303744 */ esp -= 4; M32(esp) = 0x10307a9fu; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10307a9au); RETCHK(0x10307a9fu, 0x10307a9au); LOADALL;
  /* 10307a9f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307aa0 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10307aa3 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307aa5 je 0x10307c0b */ if (ZF_) goto L_10307c0b;
  /* 10307aab mov dword ptr [ebp - 0x38], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(0x1u); }
L_10307ab2:;
  /* 10307ab2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307ab3 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ab6 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ab9 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307abc push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10307abe push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ac1 call dword ptr [0x103090d8] */ { const u32 m_ = (u32)(0x103090d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307ac7u; SAVEALL; call_ind(c, t_); RETCHK(0x10307ac7u, 0x10307ac1u); LOADALL; }
  /* 10307ac7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307ac9 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307acf push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307ad0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307ad1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307ad2 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ad5 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ad8 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307adb call dword ptr [0x103090e4] */ { const u32 m_ = (u32)(0x103090e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307ae1u; SAVEALL; call_ind(c, t_); RETCHK(0x10307ae1u, 0x10307adbu); LOADALL; }
  /* 10307ae1 mov edi, eax */ { edi = (u32)(eax); }
  /* 10307ae3 mov dword ptr [ebp - 0x2c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edi); }
  /* 10307ae6 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ae8 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307aee test byte ptr [ebp + 0xd], 4 */ { const u32 m_ = (u32)(ebp + 0xdu); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10307af2 je 0x10307b21 */ if (ZF_) goto L_10307b21;
  /* 10307af4 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307af7 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307afd cmp edi, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b00 jg 0x10307bb5 */ if (!(ZF_|LT_)) goto L_10307bb5;
  /* 10307b06 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b09 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b0c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307b0d push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b10 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b13 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b16 call dword ptr [0x103090e4] */ { const u32 m_ = (u32)(0x103090e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307b1cu; SAVEALL; call_ind(c, t_); RETCHK(0x10307b1cu, 0x10307b16u); LOADALL; }
  /* 10307b1c jmp 0x10307bb5 */ goto L_10307bb5;
L_10307b21:;
  /* 10307b21 mov dword ptr [ebp - 4], 2 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x2u); }
  /* 10307b28 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 10307b2b add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307b2e and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307b31 call 0x10304df0 */ esp -= 4; M32(esp) = 0x10307b36u; SAVEALL; F_10304df0(c); ABI_CHECK(0x10304df0u, 0x10307b31u); RETCHK(0x10307b36u, 0x10307b31u); LOADALL;
  /* 10307b36 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 10307b39 mov eax, esp */ { eax = (u32)(esp); }
  /* 10307b3b mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10307b3e or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307b42 jmp 0x10307b5f */ goto L_10307b5f;
L_10307b5f:;
  /* 10307b5f cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b62 jne 0x10307b7c */ if (!ZF_) goto L_10307b7c;
  /* 10307b64 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 10307b67 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307b68 call 0x10303744 */ esp -= 4; M32(esp) = 0x10307b6du; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10307b68u); RETCHK(0x10307b6du, 0x10307b68u); LOADALL;
  /* 10307b6d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307b6e mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10307b71 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b73 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307b75 mov dword ptr [ebp - 0x34], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(0x1u); }
L_10307b7c:;
  /* 10307b7c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307b7d push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b80 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307b81 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b84 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b87 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b8a call dword ptr [0x103090e4] */ { const u32 m_ = (u32)(0x103090e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307b90u; SAVEALL; call_ind(c, t_); RETCHK(0x10307b90u, 0x10307b8au); LOADALL; }
  /* 10307b90 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307b92 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307b94 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b95 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b96 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b99 jne 0x10307b9f */ if (!ZF_) goto L_10307b9f;
  /* 10307b9b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b9c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b9d jmp 0x10307ba5 */ goto L_10307ba5;
L_10307b9f:;
  /* 10307b9f push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ba2 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
L_10307ba5:;
  /* 10307ba5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307ba6 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ba9 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307baa push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307bad call dword ptr [0x1030907c] */ { const u32 m_ = (u32)(0x1030907cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307bb3u; SAVEALL; call_ind(c, t_); RETCHK(0x10307bb3u, 0x10307badu); LOADALL; }
  /* 10307bb3 mov edi, eax */ { edi = (u32)(eax); }
L_10307bb5:;
  /* 10307bb5 cmp dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307bb8 je 0x10307bc3 */ if (ZF_) goto L_10307bc3;
  /* 10307bba push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307bbd call 0x10303326 */ esp -= 4; M32(esp) = 0x10307bc2u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307bbdu); RETCHK(0x10307bc2u, 0x10307bbdu); LOADALL;
  /* 10307bc2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307bc3:;
  /* 10307bc3 cmp dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307bc6 je 0x10307bd1 */ if (ZF_) goto L_10307bd1;
  /* 10307bc8 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307bcb call 0x10303326 */ esp -= 4; M32(esp) = 0x10307bd0u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307bcbu); RETCHK(0x10307bd0u, 0x10307bcbu); LOADALL;
  /* 10307bd0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307bd1:;
  /* 10307bd1 mov eax, edi */ { eax = (u32)(edi); }
  /* 10307bd3 jmp 0x10307d33 */ goto L_10307d33;
L_10307bd8:;
  /* 10307bd8 mov dword ptr [ebp - 0x28], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(ebx); }
  /* 10307bdb xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10307bdd mov dword ptr [ebp - 0x3c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(ebx); }
  /* 10307be0 cmp dword ptr [ebp + 8], ebx */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307be3 jne 0x10307bed */ if (!ZF_) goto L_10307bed;
  /* 10307be5 mov eax, dword ptr [0x1030bcb4] */ { const u32 m_ = (u32)(0x1030bcb4u); eax = (u32)(M32(m_)); }
  /* 10307bea mov dword ptr [ebp + 8], eax */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(eax); }
L_10307bed:;
  /* 10307bed cmp dword ptr [ebp + 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307bf0 jne 0x10307bfa */ if (!ZF_) goto L_10307bfa;
  /* 10307bf2 mov eax, dword ptr [0x1030bcc4] */ { const u32 m_ = (u32)(0x1030bcc4u); eax = (u32)(M32(m_)); }
  /* 10307bf7 mov dword ptr [ebp + 0x20], eax */ { const u32 m_ = (u32)(ebp + 0x20u); M32(m_) = (u32)(eax); }
L_10307bfa:;
  /* 10307bfa push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307bfd call 0x103082c9 */ esp -= 4; M32(esp) = 0x10307c02u; SAVEALL; F_103082c9(c); ABI_CHECK(0x103082c9u, 0x10307bfdu); RETCHK(0x10307c02u, 0x10307bfdu); LOADALL;
  /* 10307c02 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307c03 mov dword ptr [ebp - 0x40], eax */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)(eax); }
  /* 10307c06 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307c09 jne 0x10307c12 */ if (!ZF_) goto L_10307c12;
L_10307c0b:;
  /* 10307c0b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307c0d jmp 0x10307d33 */ goto L_10307d33;
L_10307c12:;
  /* 10307c12 cmp eax, dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307c15 je 0x10307d09 */ if (ZF_) goto L_10307d09;
  /* 10307c1b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307c1c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307c1d lea ecx, [ebp + 0x14] */ ecx = (u32)((u32)(ebp + 0x14u));
  /* 10307c20 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10307c21 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307c24 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307c25 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307c28 call 0x1030830c */ esp -= 4; M32(esp) = 0x10307c2du; SAVEALL; F_1030830c(c); ABI_CHECK(0x1030830cu, 0x10307c28u); RETCHK(0x10307c2du, 0x10307c28u); LOADALL;
  /* 10307c2d add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10307c30 mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
  /* 10307c33 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307c35 je 0x10307c0b */ if (ZF_) goto L_10307c0b;
  /* 10307c37 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307c38 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307c39 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307c3c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307c3d push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307c40 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307c43 call dword ptr [0x103090e0] */ { const u32 m_ = (u32)(0x103090e0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307c49u; SAVEALL; call_ind(c, t_); RETCHK(0x10307c49u, 0x10307c43u); LOADALL; }
  /* 10307c49 mov esi, eax */ { esi = (u32)(eax); }
  /* 10307c4b mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
  /* 10307c4e cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307c50 je 0x10307cf8 */ if (ZF_) goto L_10307cf8;
  /* 10307c56 mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 10307c59 add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307c5c and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307c5f call 0x10304df0 */ esp -= 4; M32(esp) = 0x10307c64u; SAVEALL; F_10304df0(c); ABI_CHECK(0x10304df0u, 0x10307c5fu); RETCHK(0x10307c64u, 0x10307c5fu); LOADALL;
  /* 10307c64 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 10307c67 mov edi, esp */ { edi = (u32)(esp); }
  /* 10307c69 mov dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(edi); }
  /* 10307c6c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307c6d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307c6e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307c6f call 0x10306f20 */ esp -= 4; M32(esp) = 0x10307c74u; SAVEALL; F_10306f20(c); ABI_CHECK(0x10306f20u, 0x10307c6fu); RETCHK(0x10307c74u, 0x10307c6fu); LOADALL;
  /* 10307c74 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10307c77 jmp 0x10307c89 */ goto L_10307c89;
L_10307c89:;
  /* 10307c89 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307c8d cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307c8f jne 0x10307cb4 */ if (!ZF_) goto L_10307cb4;
  /* 10307c91 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307c94 call 0x10303744 */ esp -= 4; M32(esp) = 0x10307c99u; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10307c94u); RETCHK(0x10307c99u, 0x10307c94u); LOADALL;
  /* 10307c99 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307c9a mov edi, eax */ { edi = (u32)(eax); }
  /* 10307c9c cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307c9e je 0x10307cd1 */ if (ZF_) goto L_10307cd1;
  /* 10307ca0 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ca3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307ca4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307ca5 call 0x10306f20 */ esp -= 4; M32(esp) = 0x10307caau; SAVEALL; F_10306f20(c); ABI_CHECK(0x10306f20u, 0x10307ca5u); RETCHK(0x10307caau, 0x10307ca5u); LOADALL;
  /* 10307caa add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10307cad mov dword ptr [ebp - 0x3c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(0x1u); }
L_10307cb4:;
  /* 10307cb4 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cb7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307cb8 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cbb push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cbe push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cc1 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cc4 call dword ptr [0x103090e0] */ { const u32 m_ = (u32)(0x103090e0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307ccau; SAVEALL; call_ind(c, t_); RETCHK(0x10307ccau, 0x10307cc4u); LOADALL; }
  /* 10307cca mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
  /* 10307ccd cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ccf jne 0x10307cd5 */ if (!ZF_) goto L_10307cd5;
L_10307cd1:;
  /* 10307cd1 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10307cd3 jmp 0x10307cfb */ goto L_10307cfb;
L_10307cd5:;
  /* 10307cd5 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cd8 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cdb lea eax, [ebp - 0x24] */ eax = (u32)((u32)(ebp + 0xffffffdcu));
  /* 10307cde push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307cdf push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307ce0 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ce3 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ce6 call 0x1030830c */ esp -= 4; M32(esp) = 0x10307cebu; SAVEALL; F_1030830c(c); ABI_CHECK(0x1030830cu, 0x10307ce6u); RETCHK(0x10307cebu, 0x10307ce6u); LOADALL;
  /* 10307ceb add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10307cee mov esi, eax */ { esi = (u32)(eax); }
  /* 10307cf0 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10307cf2 sbb esi, esi */ { u32 a_ = esi, b_ = esi; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); esi = (u32)(r_); }
  /* 10307cf4 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10307cf6 jmp 0x10307cfb */ goto L_10307cfb;
L_10307cf8:;
  /* 10307cf8 mov esi, dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); esi = (u32)(M32(m_)); }
L_10307cfb:;
  /* 10307cfb cmp dword ptr [ebp - 0x3c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307cfe je 0x10307d23 */ if (ZF_) goto L_10307d23;
  /* 10307d00 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307d01 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307d06u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307d01u); RETCHK(0x10307d06u, 0x10307d01u); LOADALL;
  /* 10307d06 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307d07 jmp 0x10307d23 */ goto L_10307d23;
L_10307d09:;
  /* 10307d09 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307d0c push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307d0f push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307d12 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307d15 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307d18 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307d1b call dword ptr [0x103090e0] */ { const u32 m_ = (u32)(0x103090e0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307d21u; SAVEALL; call_ind(c, t_); RETCHK(0x10307d21u, 0x10307d1bu); LOADALL; }
  /* 10307d21 mov esi, eax */ { esi = (u32)(eax); }
L_10307d23:;
  /* 10307d23 cmp dword ptr [ebp - 0x28], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307d26 je 0x10307d31 */ if (ZF_) goto L_10307d31;
  /* 10307d28 push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307d2b call 0x10303326 */ esp -= 4; M32(esp) = 0x10307d30u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307d2bu); RETCHK(0x10307d30u, 0x10307d2bu); LOADALL;
  /* 10307d30 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307d31:;
  /* 10307d31 mov eax, esi */ { eax = (u32)(esi); }
L_10307d33:;
  /* 10307d33 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 10307d36 call 0x10303583 */ esp -= 4; M32(esp) = 0x10307d3bu; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10307d36u); RETCHK(0x10307d3bu, 0x10307d36u); LOADALL;
  /* 10307d3b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307a76(CPU *c) {
  NATIVE_HOOK(0x10307a76u) REGS; LOADALL;
L_10307a76:;
  /* 10307a76 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307a78 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10307a79 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307a7a(CPU *c) {
  NATIVE_HOOK(0x10307a7au) REGS; LOADALL;
L_10307a7a:;
  /* 10307a7a mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10307a7d call 0x1030815e */ esp -= 4; M32(esp) = 0x10307a82u; SAVEALL; F_1030815e(c); ABI_CHECK(0x1030815eu, 0x10307a7du); RETCHK(0x10307a82u, 0x10307a7du); LOADALL;
  /* 10307a82 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10307a84 mov dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ebx); }
  /* 10307a87 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307a8b mov edi, dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); edi = (u32)(M32(m_)); }
  /* 10307a8e mov esi, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); esi = (u32)(M32(m_)); }
  /* 10307a91 cmp dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307a94 jne 0x10307ab2 */ if (!ZF_) goto L_10307ab2;
  /* 10307a96 lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 10307a99 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307a9a call 0x10303744 */ esp -= 4; M32(esp) = 0x10307a9fu; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10307a9au); RETCHK(0x10307a9fu, 0x10307a9au); LOADALL;
  /* 10307a9f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307aa0 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10307aa3 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307aa5 je 0x10307c0b */ if (ZF_) goto L_10307c0b;
  /* 10307aab mov dword ptr [ebp - 0x38], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(0x1u); }
L_10307ab2:;
  /* 10307ab2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307ab3 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ab6 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ab9 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307abc push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10307abe push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ac1 call dword ptr [0x103090d8] */ { const u32 m_ = (u32)(0x103090d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307ac7u; SAVEALL; call_ind(c, t_); RETCHK(0x10307ac7u, 0x10307ac1u); LOADALL; }
  /* 10307ac7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307ac9 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307acf push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307ad0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307ad1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307ad2 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ad5 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ad8 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307adb call dword ptr [0x103090e4] */ { const u32 m_ = (u32)(0x103090e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307ae1u; SAVEALL; call_ind(c, t_); RETCHK(0x10307ae1u, 0x10307adbu); LOADALL; }
  /* 10307ae1 mov edi, eax */ { edi = (u32)(eax); }
  /* 10307ae3 mov dword ptr [ebp - 0x2c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edi); }
  /* 10307ae6 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ae8 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307aee test byte ptr [ebp + 0xd], 4 */ { const u32 m_ = (u32)(ebp + 0xdu); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10307af2 je 0x10307b21 */ if (ZF_) goto L_10307b21;
  /* 10307af4 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307af7 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307afd cmp edi, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b00 jg 0x10307bb5 */ if (!(ZF_|LT_)) goto L_10307bb5;
  /* 10307b06 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b09 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b0c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307b0d push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b10 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b13 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b16 call dword ptr [0x103090e4] */ { const u32 m_ = (u32)(0x103090e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307b1cu; SAVEALL; call_ind(c, t_); RETCHK(0x10307b1cu, 0x10307b16u); LOADALL; }
  /* 10307b1c jmp 0x10307bb5 */ goto L_10307bb5;
L_10307b21:;
  /* 10307b21 mov dword ptr [ebp - 4], 2 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x2u); }
  /* 10307b28 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 10307b2b add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307b2e and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307b31 call 0x10304df0 */ esp -= 4; M32(esp) = 0x10307b36u; SAVEALL; F_10304df0(c); ABI_CHECK(0x10304df0u, 0x10307b31u); RETCHK(0x10307b36u, 0x10307b31u); LOADALL;
  /* 10307b36 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 10307b39 mov eax, esp */ { eax = (u32)(esp); }
  /* 10307b3b mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10307b3e or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307b42 jmp 0x10307b5f */ goto L_10307b5f;
L_10307b5f:;
  /* 10307b5f cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b62 jne 0x10307b7c */ if (!ZF_) goto L_10307b7c;
  /* 10307b64 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 10307b67 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307b68 call 0x10303744 */ esp -= 4; M32(esp) = 0x10307b6du; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10307b68u); RETCHK(0x10307b6du, 0x10307b68u); LOADALL;
  /* 10307b6d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307b6e mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10307b71 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b73 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307b75 mov dword ptr [ebp - 0x34], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(0x1u); }
L_10307b7c:;
  /* 10307b7c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307b7d push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b80 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307b81 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b84 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b87 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b8a call dword ptr [0x103090e4] */ { const u32 m_ = (u32)(0x103090e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307b90u; SAVEALL; call_ind(c, t_); RETCHK(0x10307b90u, 0x10307b8au); LOADALL; }
  /* 10307b90 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307b92 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307b94 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b95 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b96 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b99 jne 0x10307b9f */ if (!ZF_) goto L_10307b9f;
  /* 10307b9b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b9c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b9d jmp 0x10307ba5 */ goto L_10307ba5;
L_10307b9f:;
  /* 10307b9f push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ba2 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
L_10307ba5:;
  /* 10307ba5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307ba6 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ba9 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307baa push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307bad call dword ptr [0x1030907c] */ { const u32 m_ = (u32)(0x1030907cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307bb3u; SAVEALL; call_ind(c, t_); RETCHK(0x10307bb3u, 0x10307badu); LOADALL; }
  /* 10307bb3 mov edi, eax */ { edi = (u32)(eax); }
L_10307bb5:;
  /* 10307bb5 cmp dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307bb8 je 0x10307bc3 */ if (ZF_) goto L_10307bc3;
  /* 10307bba push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307bbd call 0x10303326 */ esp -= 4; M32(esp) = 0x10307bc2u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307bbdu); RETCHK(0x10307bc2u, 0x10307bbdu); LOADALL;
  /* 10307bc2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307bc3:;
  /* 10307bc3 cmp dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307bc6 je 0x10307bd1 */ if (ZF_) goto L_10307bd1;
  /* 10307bc8 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307bcb call 0x10303326 */ esp -= 4; M32(esp) = 0x10307bd0u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307bcbu); RETCHK(0x10307bd0u, 0x10307bcbu); LOADALL;
  /* 10307bd0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307bd1:;
  /* 10307bd1 mov eax, edi */ { eax = (u32)(edi); }
  /* 10307bd3 jmp 0x10307d33 */ goto L_10307d33;
L_10307c0b:;
  /* 10307c0b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307c0d jmp 0x10307d33 */ goto L_10307d33;
L_10307d33:;
  /* 10307d33 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 10307d36 call 0x10303583 */ esp -= 4; M32(esp) = 0x10307d3bu; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10307d36u); RETCHK(0x10307d3bu, 0x10307d36u); LOADALL;
  /* 10307d3b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307b44(CPU *c) {
  NATIVE_HOOK(0x10307b44u) REGS; LOADALL;
L_10307b44:;
  /* 10307b44 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307b46 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10307b47 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307b48(CPU *c) {
  NATIVE_HOOK(0x10307b48u) REGS; LOADALL;
L_10307b48:;
  /* 10307b48 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10307b4b call 0x1030815e */ esp -= 4; M32(esp) = 0x10307b50u; SAVEALL; F_1030815e(c); ABI_CHECK(0x1030815eu, 0x10307b4bu); RETCHK(0x10307b50u, 0x10307b4bu); LOADALL;
  /* 10307b50 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10307b52 mov dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(ebx); }
  /* 10307b55 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307b59 mov edi, dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); edi = (u32)(M32(m_)); }
  /* 10307b5c mov esi, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); esi = (u32)(M32(m_)); }
  /* 10307b5f cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b62 jne 0x10307b7c */ if (!ZF_) goto L_10307b7c;
  /* 10307b64 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 10307b67 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307b68 call 0x10303744 */ esp -= 4; M32(esp) = 0x10307b6du; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10307b68u); RETCHK(0x10307b6du, 0x10307b68u); LOADALL;
  /* 10307b6d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307b6e mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10307b71 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b73 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307b75 mov dword ptr [ebp - 0x34], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(0x1u); }
L_10307b7c:;
  /* 10307b7c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307b7d push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b80 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307b81 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b84 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b87 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307b8a call dword ptr [0x103090e4] */ { const u32 m_ = (u32)(0x103090e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307b90u; SAVEALL; call_ind(c, t_); RETCHK(0x10307b90u, 0x10307b8au); LOADALL; }
  /* 10307b90 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307b92 je 0x10307bb5 */ if (ZF_) goto L_10307bb5;
  /* 10307b94 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b95 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b96 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307b99 jne 0x10307b9f */ if (!ZF_) goto L_10307b9f;
  /* 10307b9b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b9c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307b9d jmp 0x10307ba5 */ goto L_10307ba5;
L_10307b9f:;
  /* 10307b9f push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ba2 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
L_10307ba5:;
  /* 10307ba5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307ba6 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ba9 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307baa push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307bad call dword ptr [0x1030907c] */ { const u32 m_ = (u32)(0x1030907cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307bb3u; SAVEALL; call_ind(c, t_); RETCHK(0x10307bb3u, 0x10307badu); LOADALL; }
  /* 10307bb3 mov edi, eax */ { edi = (u32)(eax); }
L_10307bb5:;
  /* 10307bb5 cmp dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307bb8 je 0x10307bc3 */ if (ZF_) goto L_10307bc3;
  /* 10307bba push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307bbd call 0x10303326 */ esp -= 4; M32(esp) = 0x10307bc2u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307bbdu); RETCHK(0x10307bc2u, 0x10307bbdu); LOADALL;
  /* 10307bc2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307bc3:;
  /* 10307bc3 cmp dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307bc6 je 0x10307bd1 */ if (ZF_) goto L_10307bd1;
  /* 10307bc8 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307bcb call 0x10303326 */ esp -= 4; M32(esp) = 0x10307bd0u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307bcbu); RETCHK(0x10307bd0u, 0x10307bcbu); LOADALL;
  /* 10307bd0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307bd1:;
  /* 10307bd1 mov eax, edi */ { eax = (u32)(edi); }
  /* 10307bd3 jmp 0x10307d33 */ goto L_10307d33;
L_10307d33:;
  /* 10307d33 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 10307d36 call 0x10303583 */ esp -= 4; M32(esp) = 0x10307d3bu; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10307d36u); RETCHK(0x10307d3bu, 0x10307d36u); LOADALL;
  /* 10307d3b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307c79(CPU *c) {
  NATIVE_HOOK(0x10307c79u) REGS; LOADALL;
L_10307c79:;
  /* 10307c79 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307c7b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10307c7c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307c7d(CPU *c) {
  NATIVE_HOOK(0x10307c7du) REGS; LOADALL;
L_10307c7d:;
  /* 10307c7d mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10307c80 call 0x1030815e */ esp -= 4; M32(esp) = 0x10307c85u; SAVEALL; F_1030815e(c); ABI_CHECK(0x1030815eu, 0x10307c80u); RETCHK(0x10307c85u, 0x10307c80u); LOADALL;
  /* 10307c85 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10307c87 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10307c89 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307c8d cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307c8f jne 0x10307cb4 */ if (!ZF_) goto L_10307cb4;
  /* 10307c91 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307c94 call 0x10303744 */ esp -= 4; M32(esp) = 0x10307c99u; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10307c94u); RETCHK(0x10307c99u, 0x10307c94u); LOADALL;
  /* 10307c99 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307c9a mov edi, eax */ { edi = (u32)(eax); }
  /* 10307c9c cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307c9e je 0x10307cd1 */ if (ZF_) goto L_10307cd1;
  /* 10307ca0 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ca3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307ca4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307ca5 call 0x10306f20 */ esp -= 4; M32(esp) = 0x10307caau; SAVEALL; F_10306f20(c); ABI_CHECK(0x10306f20u, 0x10307ca5u); RETCHK(0x10307caau, 0x10307ca5u); LOADALL;
  /* 10307caa add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10307cad mov dword ptr [ebp - 0x3c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(0x1u); }
L_10307cb4:;
  /* 10307cb4 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cb7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307cb8 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cbb push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cbe push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cc1 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cc4 call dword ptr [0x103090e0] */ { const u32 m_ = (u32)(0x103090e0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307ccau; SAVEALL; call_ind(c, t_); RETCHK(0x10307ccau, 0x10307cc4u); LOADALL; }
  /* 10307cca mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
  /* 10307ccd cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ccf jne 0x10307cd5 */ if (!ZF_) goto L_10307cd5;
L_10307cd1:;
  /* 10307cd1 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10307cd3 jmp 0x10307cfb */ goto L_10307cfb;
L_10307cd5:;
  /* 10307cd5 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cd8 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307cdb lea eax, [ebp - 0x24] */ eax = (u32)((u32)(ebp + 0xffffffdcu));
  /* 10307cde push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307cdf push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307ce0 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ce3 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307ce6 call 0x1030830c */ esp -= 4; M32(esp) = 0x10307cebu; SAVEALL; F_1030830c(c); ABI_CHECK(0x1030830cu, 0x10307ce6u); RETCHK(0x10307cebu, 0x10307ce6u); LOADALL;
  /* 10307ceb add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10307cee mov esi, eax */ { esi = (u32)(eax); }
  /* 10307cf0 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10307cf2 sbb esi, esi */ { u32 a_ = esi, b_ = esi; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); esi = (u32)(r_); }
  /* 10307cf4 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10307cf6 jmp 0x10307cfb */ goto L_10307cfb;
L_10307cfb:;
  /* 10307cfb cmp dword ptr [ebp - 0x3c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307cfe je 0x10307d23 */ if (ZF_) goto L_10307d23;
  /* 10307d00 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307d01 call 0x10303326 */ esp -= 4; M32(esp) = 0x10307d06u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307d01u); RETCHK(0x10307d06u, 0x10307d01u); LOADALL;
  /* 10307d06 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307d07 jmp 0x10307d23 */ goto L_10307d23;
L_10307d23:;
  /* 10307d23 cmp dword ptr [ebp - 0x28], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307d26 je 0x10307d31 */ if (ZF_) goto L_10307d31;
  /* 10307d28 push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307d2b call 0x10303326 */ esp -= 4; M32(esp) = 0x10307d30u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307d2bu); RETCHK(0x10307d30u, 0x10307d2bu); LOADALL;
  /* 10307d30 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307d31:;
  /* 10307d31 mov eax, esi */ { eax = (u32)(esi); }
  /* 10307d33 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 10307d36 call 0x10303583 */ esp -= 4; M32(esp) = 0x10307d3bu; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10307d36u); RETCHK(0x10307d3bu, 0x10307d36u); LOADALL;
  /* 10307d3b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307d3c(CPU *c) {
  NATIVE_HOOK(0x10307d3cu) REGS; LOADALL;
L_10307d3c:;
  /* 10307d3c mov ecx, dword ptr [0x1030b124] */ { const u32 m_ = (u32)(0x1030b124u); ecx = (u32)(M32(m_)); }
  /* 10307d42 mov eax, edx */ { eax = (u32)(edx); }
  /* 10307d44 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
L_10307d45:;
  /* 10307d45 cmp dword ptr [eax + 4], esi */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307d48 je 0x10307d57 */ if (ZF_) goto L_10307d57;
  /* 10307d4a lea edi, [ecx + ecx*2] */ edi = (u32)((u32)(ecx + ecx * 2u));
  /* 10307d4d add eax, 0xc */ { u32 a_ = eax, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307d50 lea edi, [edx + edi*4] */ edi = (u32)((u32)(edx + edi * 4u));
  /* 10307d53 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307d55 jb 0x10307d45 */ if (CF_) goto L_10307d45;
L_10307d57:;
  /* 10307d57 lea ecx, [ecx + ecx*2] */ ecx = (u32)((u32)(ecx + ecx * 2u));
  /* 10307d5a lea ecx, [edx + ecx*4] */ ecx = (u32)((u32)(edx + ecx * 4u));
  /* 10307d5d cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307d5f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10307d60 jae 0x10307d67 */ if (!CF_) goto L_10307d67;
  /* 10307d62 cmp dword ptr [eax + 4], esi */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307d65 je 0x10307d69 */ if (ZF_) goto L_10307d69;
L_10307d67:;
  /* 10307d67 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10307d69:;
  /* 10307d69 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307d6a(CPU *c) {
  NATIVE_HOOK(0x10307d6au) REGS; LOADALL;
L_10307d6a:;
  /* 10307d6a push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10307d6c push 0x1030a140 */ { u32 v_ = 0x1030a140u; esp -= 4; M32(esp) = v_; }
  /* 10307d71 call 0x10303548 */ esp -= 4; M32(esp) = 0x10307d76u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10307d71u); RETCHK(0x10307d76u, 0x10307d71u); LOADALL;
  /* 10307d76 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10307d78 mov dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ecx); }
  /* 10307d7b mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307d7e dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10307d7f dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10307d80 je 0x10307dec */ if (ZF_) goto L_10307dec;
  /* 10307d82 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10307d83 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10307d84 je 0x10307dcc */ if (ZF_) goto L_10307dcc;
  /* 10307d86 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307d89 je 0x10307dcc */ if (ZF_) goto L_10307dcc;
  /* 10307d8b sub eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307d8e je 0x10307dcc */ if (ZF_) goto L_10307dcc;
  /* 10307d90 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307d93 je 0x10307dbf */ if (ZF_) goto L_10307dbf;
  /* 10307d95 sub eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10307d98 je 0x10307db2 */ if (ZF_) goto L_10307db2;
  /* 10307d9a dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10307d9b je 0x10307da5 */ if (ZF_) goto L_10307da5;
  /* 10307d9d or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10307da0 jmp 0x10307edd */ goto L_10307edd;
L_10307da5:;
  /* 10307da5 mov esi, 0x1030bd00 */ { esi = (u32)(0x1030bd00u); }
  /* 10307daa mov edi, dword ptr [0x1030bd00] */ { const u32 m_ = (u32)(0x1030bd00u); edi = (u32)(M32(m_)); }
  /* 10307db0 jmp 0x10307df7 */ goto L_10307df7;
L_10307db2:;
  /* 10307db2 mov esi, 0x1030bcfc */ { esi = (u32)(0x1030bcfcu); }
  /* 10307db7 mov edi, dword ptr [0x1030bcfc] */ { const u32 m_ = (u32)(0x1030bcfcu); edi = (u32)(M32(m_)); }
  /* 10307dbd jmp 0x10307df7 */ goto L_10307df7;
L_10307dbf:;
  /* 10307dbf mov esi, 0x1030bd04 */ { esi = (u32)(0x1030bd04u); }
  /* 10307dc4 mov edi, dword ptr [0x1030bd04] */ { const u32 m_ = (u32)(0x1030bd04u); edi = (u32)(M32(m_)); }
  /* 10307dca jmp 0x10307df7 */ goto L_10307df7;
L_10307dcc:;
  /* 10307dcc call 0x10304039 */ esp -= 4; M32(esp) = 0x10307dd1u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10307dccu); RETCHK(0x10307dd1u, 0x10307dccu); LOADALL;
  /* 10307dd1 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 10307dd3 mov dword ptr [ebp - 0x24], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(ebx); }
  /* 10307dd6 mov edx, dword ptr [ebx + 0x54] */ { const u32 m_ = (u32)(ebx + 0x54u); edx = (u32)(M32(m_)); }
  /* 10307dd9 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10307ddc call 0x10307d3c */ esp -= 4; M32(esp) = 0x10307de1u; SAVEALL; F_10307d3c(c); ABI_CHECK(0x10307d3cu, 0x10307ddcu); RETCHK(0x10307de1u, 0x10307ddcu); LOADALL;
  /* 10307de1 mov esi, eax */ { esi = (u32)(eax); }
  /* 10307de3 add esi, 8 */ { u32 a_ = esi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307de6 mov edi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edi = (u32)(M32(m_)); }
  /* 10307de8 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10307dea jmp 0x10307e01 */ goto L_10307e01;
L_10307dec:;
  /* 10307dec mov esi, 0x1030bcf8 */ { esi = (u32)(0x1030bcf8u); }
  /* 10307df1 mov edi, dword ptr [0x1030bcf8] */ { const u32 m_ = (u32)(0x1030bcf8u); edi = (u32)(M32(m_)); }
L_10307df7:;
  /* 10307df7 mov dword ptr [ebp - 0x1c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(0x1u); }
  /* 10307dfe mov ebx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ebx = (u32)(M32(m_)); }
L_10307e01:;
  /* 10307e01 mov dword ptr [ebp - 0x20], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(edi); }
  /* 10307e04 cmp edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307e07 je 0x10307edb */ if (ZF_) goto L_10307edb;
  /* 10307e0d cmp edi, ecx */ { u32 a_ = edi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307e0f jne 0x10307e18 */ if (!ZF_) goto L_10307e18;
  /* 10307e11 push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 10307e13 call 0x10304553 */ esp -= 4; M32(esp) = 0x10307e18u; SAVEALL; F_10304553(c); ABI_CHECK(0x10304553u, 0x10307e13u); RETCHK(0x10307e18u, 0x10307e13u); LOADALL;
L_10307e18:;
  /* 10307e18 cmp dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307e1b je 0x10307e26 */ if (ZF_) goto L_10307e26;
  /* 10307e1d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10307e1e call 0x103052af */ esp -= 4; M32(esp) = 0x10307e23u; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x10307e1eu); RETCHK(0x10307e23u, 0x10307e1eu); LOADALL;
  /* 10307e23 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307e24 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_10307e26:;
  /* 10307e26 mov dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 10307e29 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307e2c cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307e2f je 0x10307e3b */ if (ZF_) goto L_10307e3b;
  /* 10307e31 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307e34 je 0x10307e3b */ if (ZF_) goto L_10307e3b;
  /* 10307e36 cmp eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307e39 jne 0x10307e56 */ if (!ZF_) goto L_10307e56;
L_10307e3b:;
  /* 10307e3b mov edx, dword ptr [ebx + 0x58] */ { const u32 m_ = (u32)(ebx + 0x58u); edx = (u32)(M32(m_)); }
  /* 10307e3e mov dword ptr [ebp - 0x2c], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edx); }
  /* 10307e41 mov dword ptr [ebx + 0x58], ecx */ { const u32 m_ = (u32)(ebx + 0x58u); M32(m_) = (u32)(ecx); }
  /* 10307e44 cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307e47 jne 0x10307e82 */ if (!ZF_) goto L_10307e82;
  /* 10307e49 mov edx, dword ptr [ebx + 0x5c] */ { const u32 m_ = (u32)(ebx + 0x5cu); edx = (u32)(M32(m_)); }
  /* 10307e4c mov dword ptr [ebp - 0x30], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(edx); }
  /* 10307e4f mov dword ptr [ebx + 0x5c], 0x8c */ { const u32 m_ = (u32)(ebx + 0x5cu); M32(m_) = (u32)(0x8cu); }
L_10307e56:;
  /* 10307e56 cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307e59 jne 0x10307e82 */ if (!ZF_) goto L_10307e82;
  /* 10307e5b mov eax, dword ptr [0x1030b118] */ { const u32 m_ = (u32)(0x1030b118u); eax = (u32)(M32(m_)); }
L_10307e60:;
  /* 10307e60 mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
  /* 10307e63 mov edx, dword ptr [0x1030b11c] */ { const u32 m_ = (u32)(0x1030b11cu); edx = (u32)(M32(m_)); }
  /* 10307e69 mov esi, dword ptr [0x1030b118] */ { const u32 m_ = (u32)(0x1030b118u); esi = (u32)(M32(m_)); }
  /* 10307e6f add edx, esi */ { u32 a_ = edx, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10307e71 cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307e73 jge 0x10307e84 */ if (!LT_) goto L_10307e84;
  /* 10307e75 lea edx, [eax + eax*2] */ edx = (u32)((u32)(eax + eax * 2u));
  /* 10307e78 mov esi, dword ptr [ebx + 0x54] */ { const u32 m_ = (u32)(ebx + 0x54u); esi = (u32)(M32(m_)); }
  /* 10307e7b mov dword ptr [esi + edx*4 + 8], ecx */ { const u32 m_ = (u32)(esi + edx * 4u + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10307e7f inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10307e80 jmp 0x10307e60 */ goto L_10307e60;
L_10307e82:;
  /* 10307e82 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
L_10307e84:;
  /* 10307e84 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307e88 call 0x10307ea5 */ esp -= 4; M32(esp) = 0x10307e8du; SAVEALL; F_10307ea5(c); ABI_CHECK(0x10307ea5u, 0x10307e88u); RETCHK(0x10307e8du, 0x10307e88u); LOADALL;
  /* 10307e8d cmp dword ptr [ebp + 8], 8 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307e91 jne 0x10307eb2 */ if (!ZF_) goto L_10307eb2;
  /* 10307e93 push dword ptr [ebx + 0x5c] */ { const u32 m_ = (u32)(ebx + 0x5cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307e96 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10307e98 call edi */ { u32 t_ = edi; esp -= 4; M32(esp) = 0x10307e9au; SAVEALL; call_ind(c, t_); RETCHK(0x10307e9au, 0x10307e98u); LOADALL; }
  /* 10307e9a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307e9b jmp 0x10307eb7 */ goto L_10307eb7;
L_10307eb2:;
  /* 10307eb2 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307eb5 call edi */ { u32 t_ = edi; esp -= 4; M32(esp) = 0x10307eb7u; SAVEALL; call_ind(c, t_); RETCHK(0x10307eb7u, 0x10307eb5u); LOADALL; }
L_10307eb7:;
  /* 10307eb7 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307eb8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10307ebb cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ebe je 0x10307eca */ if (ZF_) goto L_10307eca;
  /* 10307ec0 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ec3 je 0x10307eca */ if (ZF_) goto L_10307eca;
  /* 10307ec5 cmp eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ec8 jne 0x10307edb */ if (!ZF_) goto L_10307edb;
L_10307eca:;
  /* 10307eca mov ecx, dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); ecx = (u32)(M32(m_)); }
  /* 10307ecd mov dword ptr [ebx + 0x58], ecx */ { const u32 m_ = (u32)(ebx + 0x58u); M32(m_) = (u32)(ecx); }
  /* 10307ed0 cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ed3 jne 0x10307edb */ if (!ZF_) goto L_10307edb;
  /* 10307ed5 mov eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); eax = (u32)(M32(m_)); }
  /* 10307ed8 mov dword ptr [ebx + 0x5c], eax */ { const u32 m_ = (u32)(ebx + 0x5cu); M32(m_) = (u32)(eax); }
L_10307edb:;
  /* 10307edb xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10307edd:;
  /* 10307edd call 0x10303583 */ esp -= 4; M32(esp) = 0x10307ee2u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10307eddu); RETCHK(0x10307ee2u, 0x10307eddu); LOADALL;
  /* 10307ee2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307e9d(CPU *c) {
  NATIVE_HOOK(0x10307e9du) REGS; LOADALL;
L_10307e9d:;
  /* 10307e9d mov edi, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); edi = (u32)(M32(m_)); }
  /* 10307ea0 mov ebx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ebx = (u32)(M32(m_)); }
  /* 10307ea3 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10307ea5 cmp dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ea8 je 0x10307eb1 */ if (ZF_) goto L_10307eb1;
  /* 10307eaa push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10307eab call 0x103051fa */ esp -= 4; M32(esp) = 0x10307eb0u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x10307eabu); RETCHK(0x10307eb0u, 0x10307eabu); LOADALL;
  /* 10307eb0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307eb1:;
  /* 10307eb1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307ea5(CPU *c) {
  NATIVE_HOOK(0x10307ea5u) REGS; LOADALL;
L_10307ea5:;
  /* 10307ea5 cmp dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ea8 je 0x10307eb1 */ if (ZF_) goto L_10307eb1;
  /* 10307eaa push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10307eab call 0x103051fa */ esp -= 4; M32(esp) = 0x10307eb0u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x10307eabu); RETCHK(0x10307eb0u, 0x10307eabu); LOADALL;
  /* 10307eb0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10307eb1:;
  /* 10307eb1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10307ee3(CPU *c) {
  NATIVE_HOOK(0x10307ee3u) REGS; LOADALL;
L_10307ee3:;
  /* 10307ee3 push 0x14 */ { u32 v_ = 0x14u; esp -= 4; M32(esp) = v_; }
  /* 10307ee5 push 0x1030a150 */ { u32 v_ = 0x1030a150u; esp -= 4; M32(esp) = v_; }
  /* 10307eea call 0x10303548 */ esp -= 4; M32(esp) = 0x10307eefu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10307eeau); RETCHK(0x10307eefu, 0x10307eeau); LOADALL;
  /* 10307eef mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 10307ef2 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10307ef4 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307ef6 jne 0x10307f06 */ if (!ZF_) goto L_10307f06;
  /* 10307ef8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307efb call 0x10303744 */ esp -= 4; M32(esp) = 0x10307f00u; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10307efbu); RETCHK(0x10307f00u, 0x10307efbu); LOADALL;
  /* 10307f00 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307f01 jmp 0x1030808a */ goto L_1030808a;
L_10307f06:;
  /* 10307f06 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10307f09 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307f0b jne 0x10307f19 */ if (!ZF_) goto L_10307f19;
  /* 10307f0d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307f0e call 0x10303326 */ esp -= 4; M32(esp) = 0x10307f13u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10307f0eu); RETCHK(0x10307f13u, 0x10307f0eu); LOADALL;
  /* 10307f13 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307f14 jmp 0x10308088 */ goto L_10308088;
L_10307f19:;
  /* 10307f19 cmp dword ptr [0x1030c040], 3 */ { const u32 m_ = (u32)(0x1030c040u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307f20 jne 0x10308054 */ if (!ZF_) goto L_10308054;
L_10307f26:;
  /* 10307f26 mov dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ebx); }
  /* 10307f29 cmp esi, -0x20 */ { u32 a_ = esi, b_ = 0xffffffe0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307f2c ja 0x10308023 */ if (!(CF_|ZF_)) goto L_10308023;
  /* 10307f32 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 10307f34 call 0x103052af */ esp -= 4; M32(esp) = 0x10307f39u; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x10307f34u); RETCHK(0x10307f39u, 0x10307f34u); LOADALL;
  /* 10307f39 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307f3a mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 10307f3d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307f3e call 0x10305328 */ esp -= 4; M32(esp) = 0x10307f43u; SAVEALL; F_10305328(c); ABI_CHECK(0x10305328u, 0x10307f3eu); RETCHK(0x10307f43u, 0x10307f3eu); LOADALL;
  /* 10307f43 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307f44 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10307f47 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307f49 je 0x10307ff3 */ if (ZF_) goto L_10307ff3;
  /* 10307f4f cmp esi, dword ptr [0x1030c02c] */ { const u32 m_ = (u32)(0x1030c02cu); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307f55 ja 0x10307fa3 */ if (!(CF_|ZF_)) goto L_10307fa3;
  /* 10307f57 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307f58 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307f59 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307f5a call 0x10305828 */ esp -= 4; M32(esp) = 0x10307f5fu; SAVEALL; F_10305828(c); ABI_CHECK(0x10305828u, 0x10307f5au); RETCHK(0x10307f5fu, 0x10307f5au); LOADALL;
  /* 10307f5f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10307f62 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10307f64 je 0x10307f6b */ if (ZF_) goto L_10307f6b;
  /* 10307f66 mov dword ptr [ebp - 0x1c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(edi); }
  /* 10307f69 jmp 0x10307fa3 */ goto L_10307fa3;
L_10307f6b:;
  /* 10307f6b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307f6c call 0x10305b07 */ esp -= 4; M32(esp) = 0x10307f71u; SAVEALL; F_10305b07(c); ABI_CHECK(0x10305b07u, 0x10307f6cu); RETCHK(0x10307f71u, 0x10307f6cu); LOADALL;
  /* 10307f71 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10307f72 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10307f75 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307f77 je 0x10307fa3 */ if (ZF_) goto L_10307fa3;
  /* 10307f79 mov eax, dword ptr [edi - 4] */ { const u32 m_ = (u32)(edi + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307f7c dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10307f7d mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
  /* 10307f80 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307f82 jb 0x10307f86 */ if (CF_) goto L_10307f86;
  /* 10307f84 mov eax, esi */ { eax = (u32)(esi); }
L_10307f86:;
  /* 10307f86 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307f87 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307f88 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307f8b call 0x10307020 */ esp -= 4; M32(esp) = 0x10307f90u; SAVEALL; F_10307020(c); ABI_CHECK(0x10307020u, 0x10307f8bu); RETCHK(0x10307f90u, 0x10307f8bu); LOADALL;
  /* 10307f90 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307f91 call 0x10305328 */ esp -= 4; M32(esp) = 0x10307f96u; SAVEALL; F_10305328(c); ABI_CHECK(0x10305328u, 0x10307f91u); RETCHK(0x10307f96u, 0x10307f91u); LOADALL;
  /* 10307f96 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10307f99 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307f9a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307f9b call 0x10305353 */ esp -= 4; M32(esp) = 0x10307fa0u; SAVEALL; F_10305353(c); ABI_CHECK(0x10305353u, 0x10307f9bu); RETCHK(0x10307fa0u, 0x10307f9bu); LOADALL;
  /* 10307fa0 add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10307fa3:;
  /* 10307fa3 cmp dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307fa6 jne 0x10307ff3 */ if (!ZF_) goto L_10307ff3;
  /* 10307fa8 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307faa jne 0x10307fb2 */ if (!ZF_) goto L_10307fb2;
  /* 10307fac xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10307fae inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10307faf mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
L_10307fb2:;
  /* 10307fb2 add esi, 0xf */ { u32 a_ = esi, b_ = 0xfu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10307fb5 and esi, 0xfffffff0 */ { u32 a_ = esi, b_ = 0xfffffff0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10307fb8 mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
  /* 10307fbb push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10307fbc push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10307fbd push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307fc3 call dword ptr [0x10309030] */ { const u32 m_ = (u32)(0x10309030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10307fc9u; SAVEALL; call_ind(c, t_); RETCHK(0x10307fc9u, 0x10307fc3u); LOADALL; }
  /* 10307fc9 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10307fcc cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307fce je 0x10307ff3 */ if (ZF_) goto L_10307ff3;
  /* 10307fd0 mov eax, dword ptr [edi - 4] */ { const u32 m_ = (u32)(edi + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10307fd3 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10307fd4 mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
  /* 10307fd7 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307fd9 jb 0x10307fdd */ if (CF_) goto L_10307fdd;
  /* 10307fdb mov eax, esi */ { eax = (u32)(esi); }
L_10307fdd:;
  /* 10307fdd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10307fde push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307fdf push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307fe2 call 0x10307020 */ esp -= 4; M32(esp) = 0x10307fe7u; SAVEALL; F_10307020(c); ABI_CHECK(0x10307020u, 0x10307fe2u); RETCHK(0x10307fe7u, 0x10307fe2u); LOADALL;
  /* 10307fe7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10307fe8 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10307feb call 0x10305353 */ esp -= 4; M32(esp) = 0x10307ff0u; SAVEALL; F_10305353(c); ABI_CHECK(0x10305353u, 0x10307febu); RETCHK(0x10307ff0u, 0x10307febu); LOADALL;
  /* 10307ff0 add esp, 0x14 */ { u32 a_ = esp, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10307ff3:;
  /* 10307ff3 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10307ff7 call 0x1030804b */ esp -= 4; M32(esp) = 0x10307ffcu; SAVEALL; F_1030804b(c); ABI_CHECK(0x1030804bu, 0x10307ff7u); RETCHK(0x10307ffcu, 0x10307ff7u); LOADALL;
  /* 10307ffc cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10307fff jne 0x10308023 */ if (!ZF_) goto L_10308023;
  /* 10308001 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308003 jne 0x10308008 */ if (!ZF_) goto L_10308008;
  /* 10308005 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10308007 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10308008:;
  /* 10308008 add esi, 0xf */ { u32 a_ = esi, b_ = 0xfu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1030800b and esi, 0xfffffff0 */ { u32 a_ = esi, b_ = 0xfffffff0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1030800e mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
  /* 10308011 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308012 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308013 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10308014 push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030801a call dword ptr [0x103090a0] */ { const u32 m_ = (u32)(0x103090a0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10308020u; SAVEALL; call_ind(c, t_); RETCHK(0x10308020u, 0x1030801au); LOADALL; }
  /* 10308020 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10308023:;
  /* 10308023 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10308026 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308028 jne 0x1030808a */ if (!ZF_) goto L_1030808a;
  /* 1030802a cmp dword ptr [0x1030bc60], ebx */ { const u32 m_ = (u32)(0x1030bc60u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308030 je 0x1030808a */ if (ZF_) goto L_1030808a;
  /* 10308032 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308033 call 0x103062b4 */ esp -= 4; M32(esp) = 0x10308038u; SAVEALL; F_103062b4(c); ABI_CHECK(0x103062b4u, 0x10308033u); RETCHK(0x10308038u, 0x10308033u); LOADALL;
  /* 10308038 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10308039 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030803b jne 0x10307f26 */ if (!ZF_) goto L_10307f26;
  /* 10308041 jmp 0x10308088 */ goto L_10308088;
L_10308054:;
  /* 10308054 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10308056 cmp esi, -0x20 */ { u32 a_ = esi, b_ = 0xffffffe0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308059 ja 0x10308071 */ if (!(CF_|ZF_)) goto L_10308071;
  /* 1030805b cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030805d jne 0x10308062 */ if (!ZF_) goto L_10308062;
  /* 1030805f xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10308061 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10308062:;
  /* 10308062 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308063 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308064 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10308065 push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030806b call dword ptr [0x103090a0] */ { const u32 m_ = (u32)(0x103090a0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10308071u; SAVEALL; call_ind(c, t_); RETCHK(0x10308071u, 0x1030806bu); LOADALL; }
L_10308071:;
  /* 10308071 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308073 jne 0x1030808a */ if (!ZF_) goto L_1030808a;
  /* 10308075 cmp dword ptr [0x1030bc60], ebx */ { const u32 m_ = (u32)(0x1030bc60u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030807b je 0x1030808a */ if (ZF_) goto L_1030808a;
  /* 1030807d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030807e call 0x103062b4 */ esp -= 4; M32(esp) = 0x10308083u; SAVEALL; F_103062b4(c); ABI_CHECK(0x103062b4u, 0x1030807eu); RETCHK(0x10308083u, 0x1030807eu); LOADALL;
  /* 10308083 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10308084 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10308086 jne 0x10308054 */ if (!ZF_) goto L_10308054;
L_10308088:;
  /* 10308088 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1030808a:;
  /* 1030808a call 0x10303583 */ esp -= 4; M32(esp) = 0x1030808fu; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x1030808au); RETCHK(0x1030808fu, 0x1030808au); LOADALL;
  /* 1030808f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10308043(CPU *c) {
  NATIVE_HOOK(0x10308043u) REGS; LOADALL;
L_10308043:;
  /* 10308043 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10308045 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10308048 mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 1030804b push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1030804d call 0x103051fa */ esp -= 4; M32(esp) = 0x10308052u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x1030804du); RETCHK(0x10308052u, 0x1030804du); LOADALL;
  /* 10308052 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10308053 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030804b(CPU *c) {
  NATIVE_HOOK(0x1030804bu) REGS; LOADALL;
L_1030804b:;
  /* 1030804b push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1030804d call 0x103051fa */ esp -= 4; M32(esp) = 0x10308052u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x1030804du); RETCHK(0x10308052u, 0x1030804du); LOADALL;
  /* 10308052 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10308053 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10308090(CPU *c) {
  NATIVE_HOOK(0x10308090u) REGS; LOADALL;
L_10308090:;
  /* 10308090 push 0x10 */ { u32 v_ = 0x10u; esp -= 4; M32(esp) = v_; }
  /* 10308092 push 0x1030a160 */ { u32 v_ = 0x1030a160u; esp -= 4; M32(esp) = v_; }
  /* 10308097 call 0x10303548 */ esp -= 4; M32(esp) = 0x1030809cu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10308097u); RETCHK(0x1030809cu, 0x10308097u); LOADALL;
  /* 1030809c cmp dword ptr [0x1030c040], 3 */ { const u32 m_ = (u32)(0x1030c040u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103080a3 jne 0x103080df */ if (!ZF_) goto L_103080df;
  /* 103080a5 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 103080a7 call 0x103052af */ esp -= 4; M32(esp) = 0x103080acu; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x103080a7u); RETCHK(0x103080acu, 0x103080a7u); LOADALL;
  /* 103080ac pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103080ad and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103080b1 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 103080b4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103080b5 call 0x10305328 */ esp -= 4; M32(esp) = 0x103080bau; SAVEALL; F_10305328(c); ABI_CHECK(0x10305328u, 0x103080b5u); RETCHK(0x103080bau, 0x103080b5u); LOADALL;
  /* 103080ba pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103080bb mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 103080be test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103080c0 je 0x103080cd */ if (ZF_) goto L_103080cd;
  /* 103080c2 mov esi, dword ptr [esi - 4] */ { const u32 m_ = (u32)(esi + 0xfffffffcu); esi = (u32)(M32(m_)); }
  /* 103080c5 sub esi, 9 */ { u32 a_ = esi, b_ = 0x9u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103080c8 mov dword ptr [ebp - 0x1c], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(esi); }
  /* 103080cb jmp 0x103080d0 */ goto L_103080d0;
L_103080cd:;
  /* 103080cd mov esi, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); esi = (u32)(M32(m_)); }
L_103080d0:;
  /* 103080d0 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103080d4 call 0x103080fd */ esp -= 4; M32(esp) = 0x103080d9u; SAVEALL; F_103080fd(c); ABI_CHECK(0x103080fdu, 0x103080d4u); RETCHK(0x103080d9u, 0x103080d4u); LOADALL;
  /* 103080d9 cmp dword ptr [ebp - 0x20], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103080dd jne 0x103080f2 */ if (!ZF_) goto L_103080f2;
L_103080df:;
  /* 103080df push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103080e2 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 103080e4 push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103080ea call dword ptr [0x103090e8] */ { const u32 m_ = (u32)(0x103090e8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103080f0u; SAVEALL; call_ind(c, t_); RETCHK(0x103080f0u, 0x103080eau); LOADALL; }
  /* 103080f0 mov esi, eax */ { esi = (u32)(eax); }
L_103080f2:;
  /* 103080f2 mov eax, esi */ { eax = (u32)(esi); }
  /* 103080f4 call 0x10303583 */ esp -= 4; M32(esp) = 0x103080f9u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x103080f4u); RETCHK(0x103080f9u, 0x103080f4u); LOADALL;
  /* 103080f9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103080fa(CPU *c) {
  NATIVE_HOOK(0x103080fau) REGS; LOADALL;
L_103080fa:;
  /* 103080fa mov esi, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); esi = (u32)(M32(m_)); }
  /* 103080fd push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 103080ff call 0x103051fa */ esp -= 4; M32(esp) = 0x10308104u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x103080ffu); RETCHK(0x10308104u, 0x103080ffu); LOADALL;
  /* 10308104 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10308105 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103080fd(CPU *c) {
  NATIVE_HOOK(0x103080fdu) REGS; LOADALL;
L_103080fd:;
  /* 103080fd push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 103080ff call 0x103051fa */ esp -= 4; M32(esp) = 0x10308104u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x103080ffu); RETCHK(0x10308104u, 0x103080ffu); LOADALL;
  /* 10308104 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10308105 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030815e(CPU *c) {
  NATIVE_HOOK(0x1030815eu) REGS; LOADALL;
L_1030815e:;
  /* 1030815e push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1030815f mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10308161 sub esp, 0x4c */ { u32 a_ = esp, b_ = 0x4cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10308164 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10308165 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308166 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308167 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 10308169 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 1030816a call 0x10304df0 */ esp -= 4; M32(esp) = 0x1030816fu; SAVEALL; F_10304df0(c); ABI_CHECK(0x10304df0u, 0x1030816au); RETCHK(0x1030816fu, 0x1030816au); LOADALL;
  /* 1030816f mov esi, esp */ { esi = (u32)(esp); }
  /* 10308171 push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 10308173 lea eax, [ebp - 0x28] */ eax = (u32)((u32)(ebp + 0xffffffd8u));
  /* 10308176 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10308177 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308178 call dword ptr [0x103090b0] */ { const u32 m_ = (u32)(0x103090b0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030817eu; SAVEALL; call_ind(c, t_); RETCHK(0x1030817eu, 0x10308178u); LOADALL; }
  /* 1030817e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10308180 je 0x103081f9 */ if (ZF_) goto L_103081f9;
  /* 10308182 mov ebx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ebx = (u32)(M32(m_)); }
  /* 10308185 lea eax, [ebp - 0x4c] */ eax = (u32)((u32)(ebp + 0xffffffb4u));
  /* 10308188 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10308189 call dword ptr [0x103090f0] */ { const u32 m_ = (u32)(0x103090f0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030818fu; SAVEALL; call_ind(c, t_); RETCHK(0x1030818fu, 0x10308189u); LOADALL; }
  /* 1030818f mov ecx, dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); ecx = (u32)(M32(m_)); }
  /* 10308192 mov eax, dword ptr [0x1030b950] */ { const u32 m_ = (u32)(0x1030b950u); eax = (u32)(M32(m_)); }
  /* 10308197 lea edi, [ecx - 1] */ edi = (u32)((u32)(ecx + 0xffffffffu));
  /* 1030819a not edi */ { edi = (u32)(~edi & 0xffffffffu); }
  /* 1030819c and edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1030819e sub edi, ecx */ { u32 a_ = edi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103081a0 mov esi, eax */ { esi = (u32)(eax); }
  /* 103081a2 dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103081a3 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103081a5 sbb esi, esi */ { u32 a_ = esi, b_ = esi; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); esi = (u32)(r_); }
  /* 103081a7 and esi, 0xfffffff1 */ { u32 a_ = esi, b_ = 0xfffffff1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103081aa add esi, 0x11 */ { u32 a_ = esi, b_ = 0x11u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103081ad imul esi, ecx */ { s64 p_ = (s64)(s32)esi * (s64)(s32)ecx; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; esi = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 103081b0 add esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103081b2 cmp edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103081b4 mov dword ptr [ebp - 8], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(ecx); }
  /* 103081b7 jb 0x103081f9 */ if (CF_) goto L_103081f9;
  /* 103081b9 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103081bc je 0x1030821a */ if (ZF_) goto L_1030821a;
  /* 103081be mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 103081c1 mov ebx, 0x1000 */ { ebx = (u32)(0x1000u); }
L_103081c6:;
  /* 103081c6 push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 103081c8 lea eax, [ebp - 0x28] */ eax = (u32)((u32)(ebp + 0xffffffd8u));
  /* 103081cb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103081cc push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103081cf call dword ptr [0x103090b0] */ { const u32 m_ = (u32)(0x103090b0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103081d5u; SAVEALL; call_ind(c, t_); RETCHK(0x103081d5u, 0x103081cfu); LOADALL; }
  /* 103081d5 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103081d7 je 0x103081f9 */ if (ZF_) goto L_103081f9;
  /* 103081d9 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 103081dc add dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 103081df test dword ptr [ebp - 0x18], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103081e2 je 0x103081c6 */ if (ZF_) goto L_103081c6;
  /* 103081e4 test byte ptr [ebp - 0x13], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffedu); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 103081e8 mov eax, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); eax = (u32)(M32(m_)); }
  /* 103081eb mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 103081ee je 0x103081f5 */ if (ZF_) goto L_103081f5;
  /* 103081f0 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103081f2 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103081f3 jmp 0x10308239 */ goto L_10308239;
L_103081f5:;
  /* 103081f5 cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103081f7 jae 0x103081fd */ if (!CF_) goto L_103081fd;
L_103081f9:;
  /* 103081f9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103081fb jmp 0x10308239 */ goto L_10308239;
L_103081fd:;
  /* 103081fd cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103081ff jae 0x10308204 */ if (!CF_) goto L_10308204;
  /* 10308201 mov dword ptr [ebp - 4], esi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(esi); }
L_10308204:;
  /* 10308204 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 10308206 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10308207 push dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030820a push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030820d call dword ptr [0x1030909c] */ { const u32 m_ = (u32)(0x1030909cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10308213u; SAVEALL; call_ind(c, t_); RETCHK(0x10308213u, 0x1030820du); LOADALL; }
  /* 10308213 mov eax, dword ptr [0x1030b950] */ { const u32 m_ = (u32)(0x1030b950u); eax = (u32)(M32(m_)); }
  /* 10308218 jmp 0x1030821d */ goto L_1030821d;
L_1030821a:;
  /* 1030821a mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
L_1030821d:;
  /* 1030821d dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030821e neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10308220 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10308222 and eax, 0x103 */ { u32 a_ = eax, b_ = 0x103u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10308227 lea ecx, [ebp - 0xc] */ ecx = (u32)((u32)(ebp + 0xfffffff4u));
  /* 1030822a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030822b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030822c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030822d push dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10308230 push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10308233 call dword ptr [0x103090ec] */ { const u32 m_ = (u32)(0x103090ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10308239u; SAVEALL; call_ind(c, t_); RETCHK(0x10308239u, 0x10308233u); LOADALL; }
L_10308239:;
  /* 10308239 lea esp, [ebp - 0x58] */ esp = (u32)((u32)(ebp + 0xffffffa8u));
  /* 1030823c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030823d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030823e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030823f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10308240 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10308241(CPU *c) {
  NATIVE_HOOK(0x10308241u) REGS; LOADALL;
L_10308241:;
  /* 10308241 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308242 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308243 call 0x10304039 */ esp -= 4; M32(esp) = 0x10308248u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10308243u); RETCHK(0x10308248u, 0x10308243u); LOADALL;
  /* 10308248 mov edi, dword ptr [eax + 0x64] */ { const u32 m_ = (u32)(eax + 0x64u); edi = (u32)(M32(m_)); }
  /* 1030824b cmp edi, dword ptr [0x1030b33c] */ { const u32 m_ = (u32)(0x1030b33cu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308251 je 0x1030825a */ if (ZF_) goto L_1030825a;
  /* 10308253 call 0x103068ee */ esp -= 4; M32(esp) = 0x10308258u; SAVEALL; F_103068ee(c); ABI_CHECK(0x103068eeu, 0x10308253u); RETCHK(0x10308258u, 0x10308253u); LOADALL;
  /* 10308258 mov edi, eax */ { edi = (u32)(eax); }
L_1030825a:;
  /* 1030825a mov esi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); esi = (u32)(M32(m_)); }
L_1030825e:;
  /* 1030825e cmp dword ptr [edi + 0x28], 1 */ { const u32 m_ = (u32)(edi + 0x28u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308262 movzx eax, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M8(m_)); }
  /* 10308265 jle 0x10308275 */ if ((ZF_|LT_)) goto L_10308275;
  /* 10308267 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10308269 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030826a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030826b call 0x103084d5 */ esp -= 4; M32(esp) = 0x10308270u; SAVEALL; F_103084d5(c); ABI_CHECK(0x103084d5u, 0x1030826bu); RETCHK(0x10308270u, 0x1030826bu); LOADALL;
  /* 10308270 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10308273 jmp 0x1030827f */ goto L_1030827f;
L_10308275:;
  /* 10308275 mov ecx, dword ptr [edi + 0x48] */ { const u32 m_ = (u32)(edi + 0x48u); ecx = (u32)(M32(m_)); }
  /* 10308278 movzx eax, byte ptr [ecx + eax*2] */ { const u32 m_ = (u32)(ecx + eax * 2u); eax = (u32)(M8(m_)); }
  /* 1030827c and eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1030827f:;
  /* 1030827f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10308281 je 0x10308286 */ if (ZF_) goto L_10308286;
  /* 10308283 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10308284 jmp 0x1030825e */ goto L_1030825e;
L_10308286:;
  /* 10308286 movzx ecx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M8(m_)); }
  /* 10308289 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030828a cmp ecx, 0x2d */ { u32 a_ = ecx, b_ = 0x2du; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030828d mov edx, ecx */ { edx = (u32)(ecx); }
  /* 1030828f je 0x10308296 */ if (ZF_) goto L_10308296;
  /* 10308291 cmp ecx, 0x2b */ { u32 a_ = ecx, b_ = 0x2bu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308294 jne 0x1030829a */ if (!ZF_) goto L_1030829a;
L_10308296:;
  /* 10308296 movzx ecx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M8(m_)); }
  /* 10308299 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1030829a:;
  /* 1030829a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1030829c:;
  /* 1030829c cmp ecx, 0x30 */ { u32 a_ = ecx, b_ = 0x30u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030829f jl 0x103082ab */ if (LT_) goto L_103082ab;
  /* 103082a1 cmp ecx, 0x39 */ { u32 a_ = ecx, b_ = 0x39u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103082a4 jg 0x103082ab */ if (!(ZF_|LT_)) goto L_103082ab;
  /* 103082a6 sub ecx, 0x30 */ { u32 a_ = ecx, b_ = 0x30u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 103082a9 jmp 0x103082ae */ goto L_103082ae;
L_103082ab:;
  /* 103082ab or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_103082ae:;
  /* 103082ae cmp ecx, -1 */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103082b1 je 0x103082bf */ if (ZF_) goto L_103082bf;
  /* 103082b3 lea eax, [eax + eax*4] */ eax = (u32)((u32)(eax + eax * 4u));
  /* 103082b6 lea eax, [ecx + eax*2] */ eax = (u32)((u32)(ecx + eax * 2u));
  /* 103082b9 movzx ecx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M8(m_)); }
  /* 103082bc inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103082bd jmp 0x1030829c */ goto L_1030829c;
L_103082bf:;
  /* 103082bf cmp edx, 0x2d */ { u32 a_ = edx, b_ = 0x2du; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103082c2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103082c3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103082c4 jne 0x103082c8 */ if (!ZF_) goto L_103082c8;
  /* 103082c6 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
L_103082c8:;
  /* 103082c8 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103082c9(CPU *c) {
  NATIVE_HOOK(0x103082c9u) REGS; LOADALL;
L_103082c9:;
  /* 103082c9 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103082ca mov ebp, esp */ { ebp = (u32)(esp); }
  /* 103082cc sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103082cf mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 103082d4 push 6 */ { u32 v_ = 0x6u; esp -= 4; M32(esp) = v_; }
  /* 103082d6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 103082d9 lea eax, [ebp - 0xc] */ eax = (u32)((u32)(ebp + 0xfffffff4u));
  /* 103082dc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103082dd push 0x1004 */ { u32 v_ = 0x1004u; esp -= 4; M32(esp) = v_; }
  /* 103082e2 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103082e5 mov byte ptr [ebp - 6], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffau); M8(m_) = (u8)(0x0u); }
  /* 103082e9 call dword ptr [0x103090d0] */ { const u32 m_ = (u32)(0x103090d0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103082efu; SAVEALL; call_ind(c, t_); RETCHK(0x103082efu, 0x103082e9u); LOADALL; }
  /* 103082ef test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103082f1 jne 0x103082f8 */ if (!ZF_) goto L_103082f8;
  /* 103082f3 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103082f6 jmp 0x10308302 */ goto L_10308302;
L_103082f8:;
  /* 103082f8 lea eax, [ebp - 0xc] */ eax = (u32)((u32)(ebp + 0xfffffff4u));
  /* 103082fb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103082fc call 0x10308241 */ esp -= 4; M32(esp) = 0x10308301u; SAVEALL; F_10308241(c); ABI_CHECK(0x10308241u, 0x103082fcu); RETCHK(0x10308301u, 0x103082fcu); LOADALL;
  /* 10308301 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10308302:;
  /* 10308302 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10308305 call 0x10302a7d */ esp -= 4; M32(esp) = 0x1030830au; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x10308305u); RETCHK(0x1030830au, 0x10308305u); LOADALL;
  /* 1030830a leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1030830b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030830c(CPU *c) {
  NATIVE_HOOK(0x1030830cu) REGS; LOADALL;
L_1030830c:;
  /* 1030830c push 0x38 */ { u32 v_ = 0x38u; esp -= 4; M32(esp) = v_; }
  /* 1030830e push 0x1030a1b0 */ { u32 v_ = 0x1030a1b0u; esp -= 4; M32(esp) = v_; }
  /* 10308313 call 0x10303548 */ esp -= 4; M32(esp) = 0x10308318u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10308313u); RETCHK(0x10308318u, 0x10308313u); LOADALL;
  /* 10308318 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 1030831d mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10308320 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10308322 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 10308325 mov dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(edi); }
  /* 10308328 mov eax, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); eax = (u32)(M32(m_)); }
  /* 1030832b mov ebx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ebx = (u32)(M32(m_)); }
  /* 1030832d mov dword ptr [ebp - 0x40], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)(ebx); }
  /* 10308330 mov dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(edi); }
  /* 10308333 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10308336 cmp eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308339 je 0x103084b2 */ if (ZF_) goto L_103084b2;
  /* 1030833f lea ecx, [ebp - 0x30] */ ecx = (u32)((u32)(ebp + 0xffffffd0u));
  /* 10308342 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10308343 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10308344 mov esi, dword ptr [0x103090c8] */ { const u32 m_ = (u32)(0x103090c8u); esi = (u32)(M32(m_)); }
  /* 1030834a call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1030834cu; SAVEALL; call_ind(c, t_); RETCHK(0x1030834cu, 0x1030834au); LOADALL; }
  /* 1030834c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030834e je 0x10308370 */ if (ZF_) goto L_10308370;
  /* 10308350 cmp dword ptr [ebp - 0x30], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308354 jne 0x10308370 */ if (!ZF_) goto L_10308370;
  /* 10308356 lea eax, [ebp - 0x30] */ eax = (u32)((u32)(ebp + 0xffffffd0u));
  /* 10308359 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030835a push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030835d call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1030835fu; SAVEALL; call_ind(c, t_); RETCHK(0x1030835fu, 0x1030835du); LOADALL; }
  /* 1030835f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10308361 je 0x10308370 */ if (ZF_) goto L_10308370;
  /* 10308363 cmp dword ptr [ebp - 0x30], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308367 jne 0x10308370 */ if (!ZF_) goto L_10308370;
  /* 10308369 mov dword ptr [ebp - 0x3c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(0x1u); }
L_10308370:;
  /* 10308370 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308373 je 0x1030838f */ if (ZF_) goto L_1030838f;
  /* 10308375 cmp ebx, -1 */ { u32 a_ = ebx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308378 je 0x1030837e */ if (ZF_) goto L_1030837e;
  /* 1030837a mov esi, ebx */ { esi = (u32)(ebx); }
  /* 1030837c jmp 0x1030838a */ goto L_1030838a;
L_1030837e:;
  /* 1030837e push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10308381 call 0x10306000 */ esp -= 4; M32(esp) = 0x10308386u; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x10308381u); RETCHK(0x10308386u, 0x10308381u); LOADALL;
  /* 10308386 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10308387 mov esi, eax */ { esi = (u32)(eax); }
  /* 10308389 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1030838a:;
  /* 1030838a mov dword ptr [ebp - 0x38], esi */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(esi); }
  /* 1030838d jmp 0x10308392 */ goto L_10308392;
L_1030838f:;
  /* 1030838f mov esi, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); esi = (u32)(M32(m_)); }
L_10308392:;
  /* 10308392 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308395 jne 0x103083b1 */ if (!ZF_) goto L_103083b1;
  /* 10308397 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308398 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308399 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1030839a push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030839d push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1030839f push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103083a2 call dword ptr [0x103090d8] */ { const u32 m_ = (u32)(0x103090d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103083a8u; SAVEALL; call_ind(c, t_); RETCHK(0x103083a8u, 0x103083a2u); LOADALL; }
  /* 103083a8 mov esi, eax */ { esi = (u32)(eax); }
  /* 103083aa mov dword ptr [ebp - 0x38], esi */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(esi); }
  /* 103083ad cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103083af je 0x10308409 */ if (ZF_) goto L_10308409;
L_103083b1:;
  /* 103083b1 mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 103083b4 lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 103083b7 add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103083ba and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103083bd call 0x10304df0 */ esp -= 4; M32(esp) = 0x103083c2u; SAVEALL; F_10304df0(c); ABI_CHECK(0x10304df0u, 0x103083bdu); RETCHK(0x103083c2u, 0x103083bdu); LOADALL;
  /* 103083c2 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 103083c5 mov ebx, esp */ { ebx = (u32)(esp); }
  /* 103083c7 mov dword ptr [ebp - 0x48], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); M32(m_) = (u32)(ebx); }
  /* 103083ca lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 103083cd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103083ce push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103083cf push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103083d0 call 0x10306f20 */ esp -= 4; M32(esp) = 0x103083d5u; SAVEALL; F_10306f20(c); ABI_CHECK(0x10306f20u, 0x103083d0u); RETCHK(0x103083d5u, 0x103083d0u); LOADALL;
  /* 103083d5 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103083d8 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103083dc jmp 0x103083f5 */ goto L_103083f5;
L_103083f5:;
  /* 103083f5 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103083f7 jne 0x10308417 */ if (!ZF_) goto L_10308417;
  /* 103083f9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103083fa push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 103083fc call 0x10304573 */ esp -= 4; M32(esp) = 0x10308401u; SAVEALL; F_10304573(c); ABI_CHECK(0x10304573u, 0x103083fcu); RETCHK(0x10308401u, 0x103083fcu); LOADALL;
  /* 10308401 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10308402 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10308403 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 10308405 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308407 jne 0x10308410 */ if (!ZF_) goto L_10308410;
L_10308409:;
  /* 10308409 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030840b jmp 0x103084c4 */ goto L_103084c4;
L_10308410:;
  /* 10308410 mov dword ptr [ebp - 0x44], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(0x1u); }
L_10308417:;
  /* 10308417 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308418 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10308419 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030841c push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030841f push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10308421 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10308424 call dword ptr [0x103090d8] */ { const u32 m_ = (u32)(0x103090d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030842au; SAVEALL; call_ind(c, t_); RETCHK(0x1030842au, 0x10308424u); LOADALL; }
  /* 1030842a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030842c je 0x103084b5 */ if (ZF_) goto L_103084b5;
  /* 10308432 cmp dword ptr [ebp + 0x18], edi */ { const u32 m_ = (u32)(ebp + 0x18u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308435 je 0x10308457 */ if (ZF_) goto L_10308457;
  /* 10308437 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308438 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308439 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030843c push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030843f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308440 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10308441 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308442 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10308445 call dword ptr [0x1030907c] */ { const u32 m_ = (u32)(0x1030907cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030844bu; SAVEALL; call_ind(c, t_); RETCHK(0x1030844bu, 0x10308445u); LOADALL; }
  /* 1030844b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030844d je 0x103084b5 */ if (ZF_) goto L_103084b5;
  /* 1030844f mov eax, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10308452 mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 10308455 jmp 0x103084b5 */ goto L_103084b5;
L_10308457:;
  /* 10308457 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030845a jne 0x10308472 */ if (!ZF_) goto L_10308472;
  /* 1030845c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030845d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030845e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030845f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308460 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308461 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10308462 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308463 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10308466 call dword ptr [0x1030907c] */ { const u32 m_ = (u32)(0x1030907cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030846cu; SAVEALL; call_ind(c, t_); RETCHK(0x1030846cu, 0x10308466u); LOADALL; }
  /* 1030846c mov esi, eax */ { esi = (u32)(eax); }
  /* 1030846e cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308470 je 0x103084b5 */ if (ZF_) goto L_103084b5;
L_10308472:;
  /* 10308472 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308473 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10308475 call 0x10304573 */ esp -= 4; M32(esp) = 0x1030847au; SAVEALL; F_10304573(c); ABI_CHECK(0x10304573u, 0x10308475u); RETCHK(0x1030847au, 0x10308475u); LOADALL;
  /* 1030847a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030847b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030847c mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1030847f cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308481 je 0x103084b5 */ if (ZF_) goto L_103084b5;
  /* 10308483 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308484 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10308485 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308486 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10308487 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10308488 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10308489 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030848a push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030848d call dword ptr [0x1030907c] */ { const u32 m_ = (u32)(0x1030907cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10308493u; SAVEALL; call_ind(c, t_); RETCHK(0x10308493u, 0x1030848du); LOADALL; }
  /* 10308493 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10308495 jne 0x103084a5 */ if (!ZF_) goto L_103084a5;
  /* 10308497 push dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030849a call 0x10303326 */ esp -= 4; M32(esp) = 0x1030849fu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030849au); RETCHK(0x1030849fu, 0x1030849au); LOADALL;
  /* 1030849f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103084a0 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 103084a3 jmp 0x103084b5 */ goto L_103084b5;
L_103084a5:;
  /* 103084a5 cmp dword ptr [ebp - 0x40], -1 */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103084a9 je 0x103084b5 */ if (ZF_) goto L_103084b5;
  /* 103084ab mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 103084ae mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 103084b0 jmp 0x103084b5 */ goto L_103084b5;
L_103084b2:;
  /* 103084b2 mov ebx, dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); ebx = (u32)(M32(m_)); }
L_103084b5:;
  /* 103084b5 cmp dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103084b8 je 0x103084c1 */ if (ZF_) goto L_103084c1;
  /* 103084ba push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103084bb call 0x10303326 */ esp -= 4; M32(esp) = 0x103084c0u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103084bbu); RETCHK(0x103084c0u, 0x103084bbu); LOADALL;
  /* 103084c0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103084c1:;
  /* 103084c1 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
L_103084c4:;
  /* 103084c4 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 103084c7 mov ecx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); ecx = (u32)(M32(m_)); }
  /* 103084ca call 0x10302a7d */ esp -= 4; M32(esp) = 0x103084cfu; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x103084cau); RETCHK(0x103084cfu, 0x103084cau); LOADALL;
  /* 103084cf call 0x10303583 */ esp -= 4; M32(esp) = 0x103084d4u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x103084cfu); RETCHK(0x103084d4u, 0x103084cfu); LOADALL;
  /* 103084d4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}
