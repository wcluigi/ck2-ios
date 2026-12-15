#include "funcs.h"

void F_009e5121(CPU *c) {
  NATIVE_HOOK(0x9e5121u) REGS; LOADALL;
  goto L_009e5121;
L_009c5040:;
  /* 009c5040 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009c5041 mov esi, dword ptr [ebp - 0x2ac] */ { const u32 m_ = (u32)(ebp + 0xfffffd54u); esi = (u32)(M32(m_)); }
  /* 009c5047 cmp dword ptr [esi], 0x4000000d */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x4000000du; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c504d jne 0x9c5150 */ if (!ZF_) goto L_009c5150;
  /* 009c5053 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009c5056 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c5059 ja 0x9c5150 */ if (!(CF_|ZF_)) goto L_009c5150;
  /* 009c505f mov ebx, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ebx = (u32)(M32(m_)); }
  /* 009c5062 cmp ebx, 0x3e8 */ { u32 a_ = ebx, b_ = 0x3e8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c5068 jae 0x9c5150 */ if (!CF_) goto L_009c5150;
  /* 009c506e mov ecx, dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); ecx = (u32)(M32(m_)); }
  /* 009c5071 mov edx, 0x3e8 */ { edx = (u32)(0x3e8u); }
  /* 009c5076 sub edx, ebx */ { u32 a_ = edx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 009c5078 cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c507a jbe 0x9c507e */ if ((CF_|ZF_)) goto L_009c507e;
  /* 009c507c mov ecx, edx */ { ecx = (u32)(edx); }
L_009c507e:;
  /* 009c507e mov dword ptr [0x9c7010], ecx */ { const u32 m_ = (u32)(0x9c7010u); M32(m_) = (u32)(ecx); }
  /* 009c5084 mov dword ptr [0x9c7014], eax */ { const u32 m_ = (u32)(0x9c7014u); M32(m_) = (u32)(eax); }
  /* 009c5089 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c508b jne 0x9c50c3 */ if (!ZF_) goto L_009c50c3;
  /* 009c508d mov edi, dword ptr [eax*4 + 0x9c5000] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5000u); edi = (u32)(M32(m_)); }
  /* 009c5094 mov ecx, dword ptr [eax*4 + 0x9c5010] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5010u); ecx = (u32)(M32(m_)); }
  /* 009c509b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009c509d rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 009c509f mov eax, dword ptr [0x9c7014] */ { const u32 m_ = (u32)(0x9c7014u); eax = (u32)(M32(m_)); }
  /* 009c50a4 cmp eax, 0 */ { u32 a_ = eax, b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c50a7 je 0x9c50b5 */ if (ZF_) goto L_009c50b5;
  /* 009c50a9 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c50ac jne 0x9c50c3 */ if (!ZF_) goto L_009c50c3;
  /* 009c50ae mov edi, 0x9da000 */ { edi = (u32)(0x9da000u); }
  /* 009c50b3 jmp 0x9c50ba */ goto L_009c50ba;
L_009c50b5:;
  /* 009c50b5 mov edi, 0x9d7000 */ { edi = (u32)(0x9d7000u); }
L_009c50ba:;
  /* 009c50ba mov ecx, 0xc00 */ { ecx = (u32)(0xc00u); }
  /* 009c50bf xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009c50c1 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
L_009c50c3:;
  /* 009c50c3 mov eax, dword ptr [0x9c7014] */ { const u32 m_ = (u32)(0x9c7014u); eax = (u32)(M32(m_)); }
  /* 009c50c8 lea esi, [esi + 0x14] */ esi = (u32)((u32)(esi + 0x14u));
  /* 009c50cb mov ecx, dword ptr [0x9c7010] */ { const u32 m_ = (u32)(0x9c7010u); ecx = (u32)(M32(m_)); }
L_009c50d1:;
  /* 009c50d1 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c50d3 je 0x9c5149 */ if (ZF_) goto L_009c5149;
  /* 009c50d5 mov edx, dword ptr [eax*4 + 0x9c5020] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5020u); edx = (u32)(M32(m_)); }
  /* 009c50dc mov edi, ebx */ { edi = (u32)(ebx); }
  /* 009c50de imul edi, dword ptr [eax*4 + 0x9c5030] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5030u); s64 p_ = (s64)(s32)edi * (s64)(s32)M32(m_); u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; edi = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009c50e6 add edi, dword ptr [eax*4 + 0x9c5000] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5000u); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 009c50ed push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009c50ee mov ecx, edx */ { ecx = (u32)(edx); }
  /* 009c50f0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009c50f1 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009c50f3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009c50f4 cmp eax, 0 */ { u32 a_ = eax, b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c50f7 jne 0x9c5118 */ if (!ZF_) goto L_009c5118;
  /* 009c50f9 mov edx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M32(m_)); }
  /* 009c50fb mov dword ptr [ebx*4 + 0x9d7000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9d7000u); M32(m_) = (u32)(edx); }
  /* 009c5102 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 009c5105 mov dword ptr [ebx*4 + 0x9d8000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9d8000u); M32(m_) = (u32)(edx); }
  /* 009c510c mov edx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); edx = (u32)(M32(m_)); }
  /* 009c510f mov dword ptr [ebx*4 + 0x9d9000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9d9000u); M32(m_) = (u32)(edx); }
  /* 009c5116 jmp 0x9c513a */ goto L_009c513a;
L_009c5118:;
  /* 009c5118 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c511b jne 0x9c513a */ if (!ZF_) goto L_009c513a;
  /* 009c511d mov edx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M32(m_)); }
  /* 009c511f mov dword ptr [ebx*4 + 0x9da000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9da000u); M32(m_) = (u32)(edx); }
  /* 009c5126 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 009c5129 mov dword ptr [ebx*4 + 0x9db000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9db000u); M32(m_) = (u32)(edx); }
  /* 009c5130 mov edx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); edx = (u32)(M32(m_)); }
  /* 009c5133 mov dword ptr [ebx*4 + 0x9dc000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9dc000u); M32(m_) = (u32)(edx); }
L_009c513a:;
  /* 009c513a mov edx, dword ptr [eax*4 + 0x9c5020] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5020u); edx = (u32)(M32(m_)); }
  /* 009c5141 lea esi, [esi + edx*4] */ esi = (u32)((u32)(esi + edx * 4u));
  /* 009c5144 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009c5145 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009c5146 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009c5147 jmp 0x9c50d1 */ goto L_009c50d1;
L_009c5149:;
  /* 009c5149 mov byte ptr [eax + 0x9c7000], 1 */ { const u32 m_ = (u32)(eax + 0x9c7000u); M8(m_) = (u8)(0x1u); }
L_009c5150:;
  /* 009c5150 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009c5151 jmp 0x4647c0 */ SAVEALL; F_004647c0(c); return;
L_009de180:;
  /* 009de180 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009de181 mov esi, dword ptr [ebp - 0x2ac] */ { const u32 m_ = (u32)(ebp + 0xfffffd54u); esi = (u32)(M32(m_)); }
  /* 009de187 cmp dword ptr [esi], 0x40000011 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x40000011u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de18d jne 0x9de199 */ if (!ZF_) goto L_009de199;
  /* 009de18f mov al, byte ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009de192 mov byte ptr [0x9c7104], al */ { const u32 m_ = (u32)(0x9c7104u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 009de197 jmp 0x9de1f1 */ goto L_009de1f1;
L_009de199:;
  /* 009de199 cmp dword ptr [esi], 0x40000010 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x40000010u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de19f jne 0x9de1f1 */ if (!ZF_) goto L_009de1f1;
  /* 009de1a1 mov ebx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ebx = (u32)(M32(m_)); }
  /* 009de1a4 cmp ebx, 0x44c */ { u32 a_ = ebx, b_ = 0x44cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de1aa jae 0x9de1f1 */ if (!CF_) goto L_009de1f1;
  /* 009de1ac mov ecx, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ecx = (u32)(M32(m_)); }
  /* 009de1af mov edx, 0x44c */ { edx = (u32)(0x44cu); }
  /* 009de1b4 sub edx, ebx */ { u32 a_ = edx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 009de1b6 cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de1b8 jbe 0x9de1bc */ if ((CF_|ZF_)) goto L_009de1bc;
  /* 009de1ba mov ecx, edx */ { ecx = (u32)(edx); }
L_009de1bc:;
  /* 009de1bc mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009de1bf cmp eax, 0x44c */ { u32 a_ = eax, b_ = 0x44cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de1c4 jbe 0x9de1cb */ if ((CF_|ZF_)) goto L_009de1cb;
  /* 009de1c6 mov eax, 0x44c */ { eax = (u32)(0x44cu); }
L_009de1cb:;
  /* 009de1cb mov dword ptr [0x9df000], eax */ { const u32 m_ = (u32)(0x9df000u); M32(m_) = (u32)(eax); }
  /* 009de1d0 lea esi, [esi + 0x10] */ esi = (u32)((u32)(esi + 0x10u));
L_009de1d3:;
  /* 009de1d3 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de1d5 je 0x9de1f1 */ if (ZF_) goto L_009de1f1;
  /* 009de1d7 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 009de1d9 mov word ptr [ebx*2 + 0x9df004], ax */ { const u32 m_ = (u32)(ebx * 2u + 0x9df004u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 009de1e1 shr eax, 0x10 */ { u32 n_ = (16u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009de1e4 mov byte ptr [ebx + 0x9df89c], al */ { const u32 m_ = (u32)(ebx + 0x9df89cu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 009de1ea add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009de1ed inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009de1ee dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009de1ef jmp 0x9de1d3 */ goto L_009de1d3;
L_009de1f1:;
  /* 009de1f1 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009de1f2 jmp 0x9c5040 */ goto L_009c5040;
L_009e2000:;
  /* 009e2000 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e2001 mov esi, dword ptr [ebp - 0x2ac] */ { const u32 m_ = (u32)(ebp + 0xfffffd54u); esi = (u32)(M32(m_)); }
  /* 009e2007 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e2009 je 0x9e207e */ if (ZF_) goto L_009e207e;
  /* 009e200b cmp dword ptr [esi], 0x40000014 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x40000014u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2011 jne 0x9e207e */ if (!ZF_) goto L_009e207e;
  /* 009e2013 mov edi, 0x9e3100 */ { edi = (u32)(0x9e3100u); }
  /* 009e2018 mov ecx, 0x43 */ { ecx = (u32)(0x43u); }
  /* 009e201d cld */ c->df = 0;
  /* 009e201e rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e2020 mov byte ptr [0x9e3203], 0 */ { const u32 m_ = (u32)(0x9e3203u); M8(m_) = (u8)(0x0u); }
  /* 009e2027 mov dword ptr [0x9e3014], 1 */ { const u32 m_ = (u32)(0x9e3014u); M32(m_) = (u32)(0x1u); }
  /* 009e2031 cmp dword ptr [0x9e3204], 0 */ { const u32 m_ = (u32)(0x9e3204u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2038 je 0x9e2044 */ if (ZF_) goto L_009e2044;
  /* 009e203a mov dword ptr [0x9e3030], 1 */ { const u32 m_ = (u32)(0x9e3030u); M32(m_) = (u32)(0x1u); }
L_009e2044:;
  /* 009e2044 cmp dword ptr [0x9e3104], 0 */ { const u32 m_ = (u32)(0x9e3104u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e204b je 0x9e2078 */ if (ZF_) goto L_009e2078;
  /* 009e204d mov dword ptr [0x9e300c], 1 */ { const u32 m_ = (u32)(0x9e300cu); M32(m_) = (u32)(0x1u); }
  /* 009e2057 mov eax, dword ptr [0x9e3108] */ { const u32 m_ = (u32)(0x9e3108u); eax = (u32)(M32(m_)); }
  /* 009e205c cmp dword ptr [0x9e310c], 0 */ { const u32 m_ = (u32)(0x9e310cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2063 jne 0x9e206a */ if (!ZF_) goto L_009e206a;
  /* 009e2065 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e2067 je 0x9e206a */ if (ZF_) goto L_009e206a;
  /* 009e2069 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_009e206a:;
  /* 009e206a xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e206c cmp eax, 0xe */ { u32 a_ = eax, b_ = 0xeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e206f setae dl */ { edx = (edx & 0xffffff00u) | ((u32)((!CF_) ? 1u : 0u) & 0xffu); }
  /* 009e2072 mov dword ptr [0x9e3020], edx */ { const u32 m_ = (u32)(0x9e3020u); M32(m_) = (u32)(edx); }
L_009e2078:;
  /* 009e2078 inc dword ptr [0x9e3000] */ { const u32 m_ = (u32)(0x9e3000u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_009e207e:;
  /* 009e207e popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e207f jmp 0x9de180 */ goto L_009de180;
L_009e5121:;
  /* 009e5121 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e5122 mov esi, dword ptr [ebp - 0x2ac] */ { const u32 m_ = (u32)(ebp + 0xfffffd54u); esi = (u32)(M32(m_)); }
  /* 009e5128 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e512a je 0x9e518d */ if (ZF_) goto L_009e518d;
  /* 009e512c cmp dword ptr [esi], 0x40000017 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x40000017u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5132 jne 0x9e518d */ if (!ZF_) goto L_009e518d;
  /* 009e5134 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009e5137 cmp ecx, 0x10 */ { u32 a_ = ecx, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e513a jb 0x9e518d */ if (CF_) goto L_009e518d;
  /* 009e513c cmp dword ptr [esi + 8], 4 */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5140 je 0x9e5193 */ if (ZF_) goto L_009e5193;
  /* 009e5142 cmp ecx, 0xff0 */ { u32 a_ = ecx, b_ = 0xff0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5148 jbe 0x9e514f */ if ((CF_|ZF_)) goto L_009e514f;
  /* 009e514a mov ecx, 0xff0 */ { ecx = (u32)(0xff0u); }
L_009e514f:;
  /* 009e514f mov edi, 0x9e6200 */ { edi = (u32)(0x9e6200u); }
  /* 009e5154 mov edx, 0x9e6000 */ { edx = (u32)(0x9e6000u); }
  /* 009e5159 cmp dword ptr [esi + 8], 2 */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e515d jne 0x9e516b */ if (!ZF_) goto L_009e516b;
  /* 009e515f mov edi, 0x9e7200 */ { edi = (u32)(0x9e7200u); }
  /* 009e5164 mov edx, 0x9e6030 */ { edx = (u32)(0x9e6030u); }
  /* 009e5169 jmp 0x9e5188 */ goto L_009e5188;
L_009e516b:;
  /* 009e516b cmp dword ptr [esi + 8], 3 */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e516f jne 0x9e5188 */ if (!ZF_) goto L_009e5188;
  /* 009e5171 cmp ecx, 0xc00 */ { u32 a_ = ecx, b_ = 0xc00u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5177 jbe 0x9e517e */ if ((CF_|ZF_)) goto L_009e517e;
  /* 009e5179 mov ecx, 0xc00 */ { ecx = (u32)(0xc00u); }
L_009e517e:;
  /* 009e517e mov edi, 0x9e8200 */ { edi = (u32)(0x9e8200u); }
  /* 009e5183 mov edx, 0x9e60b0 */ { edx = (u32)(0x9e60b0u); }
L_009e5188:;
  /* 009e5188 cld */ c->df = 0;
  /* 009e5189 rep movsb byte ptr es:[edi], byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; while (ecx) { M8(edi) = M8(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e518b inc dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_009e518d:;
  /* 009e518d popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e518e jmp 0x9e2000 */ goto L_009e2000;
L_009e5193:;
  /* 009e5193 cld */ c->df = 0;
  /* 009e5194 add esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e5197 mov edi, 0x9e8e80 */ { edi = (u32)(0x9e8e80u); }
  /* 009e519c call 0x9e51ad */ esp -= 4; M32(esp) = 0x9e51a1u; SAVEALL; F_009e51ad(c); ABI_CHECK(0x9e51adu, 0x9e519cu); RETCHK(0x9e51a1u, 0x9e519cu); LOADALL;
  /* 009e51a1 mov edi, 0x9e8ec0 */ { edi = (u32)(0x9e8ec0u); }
  /* 009e51a6 call 0x9e51ad */ esp -= 4; M32(esp) = 0x9e51abu; SAVEALL; F_009e51ad(c); ABI_CHECK(0x9e51adu, 0x9e51a6u); RETCHK(0x9e51abu, 0x9e51a6u); LOADALL;
  /* 009e51ab jmp 0x9e518d */ goto L_009e518d;
}

void F_009e51ad(CPU *c) {
  NATIVE_HOOK(0x9e51adu) REGS; LOADALL;
L_009e51ad:;
  /* 009e51ad mov ecx, 0x3f */ { ecx = (u32)(0x3fu); }
L_009e51b2:;
  /* 009e51b2 lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009e51b3 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 009e51b4 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e51b6 je 0x9e51c2 */ if (ZF_) goto L_009e51c2;
  /* 009e51b8 loop 0x9e51b2 */ if (--ecx != 0) goto L_009e51b2;
  /* 009e51ba mov byte ptr [edi], 0 */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)(0x0u); }
L_009e51bd:;
  /* 009e51bd lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009e51be test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e51c0 jne 0x9e51bd */ if (!ZF_) goto L_009e51bd;
L_009e51c2:;
  /* 009e51c2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e51b2(CPU *c) {
  NATIVE_HOOK(0x9e51b2u) REGS; LOADALL;
L_009e51b2:;
  /* 009e51b2 lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009e51b3 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 009e51b4 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e51b6 je 0x9e51c2 */ if (ZF_) goto L_009e51c2;
  /* 009e51b8 loop 0x9e51b2 */ if (--ecx != 0) goto L_009e51b2;
  /* 009e51ba mov byte ptr [edi], 0 */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)(0x0u); }
L_009e51bd:;
  /* 009e51bd lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009e51be test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e51c0 jne 0x9e51bd */ if (!ZF_) goto L_009e51bd;
L_009e51c2:;
  /* 009e51c2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5234(CPU *c) {
  NATIVE_HOOK(0x9e5234u) REGS; LOADALL;
  goto L_009e5234;
L_009dfe6d:;
  /* 009dfe6d pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009dfe6e mov ebp, dword ptr [ebx + 0x19c] */ { const u32 m_ = (u32)(ebx + 0x19cu); ebp = (u32)(M32(m_)); }
  /* 009dfe74 test ebp, ebp */ { u32 a_ = ebp, b_ = ebp; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dfe76 je 0x9dffa2 */ if (ZF_) goto L_009dffa2;
  /* 009dfe7c cmp dword ptr [0x9dfd00], 0 */ { const u32 m_ = (u32)(0x9dfd00u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dfe83 je 0x9dff2f */ if (ZF_) goto L_009dff2f;
  /* 009dfe89 mov dword ptr [0x9dfd00], 0 */ { const u32 m_ = (u32)(0x9dfd00u); M32(m_) = (u32)(0x0u); }
  /* 009dfe93 cmp dword ptr [0x9dfd04], 0 */ { const u32 m_ = (u32)(0x9dfd04u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dfe9a jne 0x9dff2f */ if (!ZF_) goto L_009dff2f;
  /* 009dfea0 mov edi, ebp */ { edi = (u32)(ebp); }
  /* 009dfea2 mov esi, 0x9dfd60 */ { esi = (u32)(0x9dfd60u); }
  /* 009dfea7 call 0x9dfe49 */ esp -= 4; M32(esp) = 0x9dfeacu; SAVEALL; F_009dfe49(c); ABI_CHECK(0x9dfe49u, 0x9dfea7u); RETCHK(0x9dfeacu, 0x9dfea7u); LOADALL;
  /* 009dfeac test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dfeae je 0x9dffa2 */ if (ZF_) goto L_009dffa2;
  /* 009dfeb4 mov dword ptr [0x9dfd08], eax */ { const u32 m_ = (u32)(0x9dfd08u); M32(m_) = (u32)(eax); }
  /* 009dfeb9 mov edi, ebp */ { edi = (u32)(ebp); }
  /* 009dfebb mov esi, 0x9dfd6c */ { esi = (u32)(0x9dfd6cu); }
  /* 009dfec0 call 0x9dfe49 */ esp -= 4; M32(esp) = 0x9dfec5u; SAVEALL; F_009dfe49(c); ABI_CHECK(0x9dfe49u, 0x9dfec0u); RETCHK(0x9dfec5u, 0x9dfec0u); LOADALL;
  /* 009dfec5 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dfec7 je 0x9dffa2 */ if (ZF_) goto L_009dffa2;
  /* 009dfecd mov dword ptr [0x9dfd0c], eax */ { const u32 m_ = (u32)(0x9dfd0cu); M32(m_) = (u32)(eax); }
  /* 009dfed2 mov ecx, dword ptr [0x9dfd08] */ { const u32 m_ = (u32)(0x9dfd08u); ecx = (u32)(M32(m_)); }
  /* 009dfed8 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009dfeda push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 009dfedc call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dfedfu; SAVEALL; call_ind(c, t_); RETCHK(0x9dfedfu, 0x9dfedcu); LOADALL; }
  /* 009dfedf mov ecx, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); ecx = (u32)(M32(m_)); }
  /* 009dfee5 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009dfee7 push 0x9dfd10 */ { u32 v_ = 0x9dfd10u; esp -= 4; M32(esp) = v_; }
  /* 009dfeec call dword ptr [edx + 0x18] */ { const u32 m_ = (u32)(edx + 0x18u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dfeefu; SAVEALL; call_ind(c, t_); RETCHK(0x9dfeefu, 0x9dfeecu); LOADALL; }
  /* 009dfeef mov eax, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); eax = (u32)(M32(m_)); }
  /* 009dfef4 add eax, 0x188 */ { u32 a_ = eax, b_ = 0x188u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009dfef9 mov ecx, 0x9dfd10 */ { ecx = (u32)(0x9dfd10u); }
  /* 009dfefe call 0x52cea0 */ esp -= 4; M32(esp) = 0x9dff03u; SAVEALL; F_0052cea0(c); ABI_CHECK(0x52cea0u, 0x9dfefeu); RETCHK(0x9dff03u, 0x9dfefeu); LOADALL;
  /* 009dff03 mov esi, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); esi = (u32)(M32(m_)); }
  /* 009dff09 push dword ptr [0x9c0264] */ { const u32 m_ = (u32)(0x9c0264u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009dff0f mov eax, dword ptr [0x9c0260] */ { const u32 m_ = (u32)(0x9c0260u); eax = (u32)(M32(m_)); }
  /* 009dff14 call 0x50d030 */ esp -= 4; M32(esp) = 0x9dff19u; SAVEALL; F_0050d030(c); ABI_CHECK(0x50d030u, 0x9dff14u); RETCHK(0x9dff19u, 0x9dff14u); LOADALL;
  /* 009dff19 mov eax, dword ptr [0x9c7400] */ { const u32 m_ = (u32)(0x9c7400u); eax = (u32)(M32(m_)); }
  /* 009dff1e mov dword ptr [0x9dfd74], eax */ { const u32 m_ = (u32)(0x9dfd74u); M32(m_) = (u32)(eax); }
  /* 009dff23 mov dword ptr [0x9dfd04], 1 */ { const u32 m_ = (u32)(0x9dfd04u); M32(m_) = (u32)(0x1u); }
  /* 009dff2d jmp 0x9dffa2 */ goto L_009dffa2;
L_009dff2f:;
  /* 009dff2f cmp dword ptr [0x9dfd04], 0 */ { const u32 m_ = (u32)(0x9dfd04u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dff36 je 0x9dffa2 */ if (ZF_) goto L_009dffa2;
  /* 009dff38 jmp 0x9e0380 */ goto L_009e0380;
L_009dff3d:;
  /* 009dff3d mov eax, dword ptr [0x9c7400] */ { const u32 m_ = (u32)(0x9c7400u); eax = (u32)(M32(m_)); }
  /* 009dff42 mov edx, dword ptr [0x9dfd74] */ { const u32 m_ = (u32)(0x9dfd74u); edx = (u32)(M32(m_)); }
  /* 009dff48 mov dword ptr [0x9dfd74], eax */ { const u32 m_ = (u32)(0x9dfd74u); M32(m_) = (u32)(eax); }
  /* 009dff4d cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dff50 jne 0x9dff57 */ if (!ZF_) goto L_009dff57;
  /* 009dff52 cmp edx, 2 */ { u32 a_ = edx, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dff55 jne 0x9dff80 */ if (!ZF_) goto L_009dff80;
L_009dff57:;
  /* 009dff57 mov ecx, dword ptr [0x9dfd08] */ { const u32 m_ = (u32)(0x9dfd08u); ecx = (u32)(M32(m_)); }
  /* 009dff5d mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009dff5f call dword ptr [edx + 0x10] */ { const u32 m_ = (u32)(edx + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dff62u; SAVEALL; call_ind(c, t_); RETCHK(0x9dff62u, 0x9dff5fu); LOADALL; }
  /* 009dff62 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009dff64 je 0x9dff80 */ if (ZF_) goto L_009dff80;
  /* 009dff66 mov eax, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); eax = (u32)(M32(m_)); }
  /* 009dff6b mov eax, dword ptr [eax + 0x184] */ { const u32 m_ = (u32)(eax + 0x184u); eax = (u32)(M32(m_)); }
  /* 009dff71 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dff73 je 0x9dff80 */ if (ZF_) goto L_009dff80;
  /* 009dff75 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009dff76 call dword ptr [0x62e5b4] */ { const u32 m_ = (u32)(0x62e5b4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dff7cu; SAVEALL; call_ind(c, t_); RETCHK(0x9dff7cu, 0x9dff76u); LOADALL; }
  /* 009dff7c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dff7e jne 0x9dffa2 */ if (!ZF_) goto L_009dffa2;
L_009dff80:;
  /* 009dff80 mov ecx, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); ecx = (u32)(M32(m_)); }
  /* 009dff86 call 0x50d110 */ esp -= 4; M32(esp) = 0x9dff8bu; SAVEALL; F_0050d110(c); ABI_CHECK(0x50d110u, 0x9dff86u); RETCHK(0x9dff8bu, 0x9dff86u); LOADALL;
  /* 009dff8b mov ecx, dword ptr [0x9dfd08] */ { const u32 m_ = (u32)(0x9dfd08u); ecx = (u32)(M32(m_)); }
  /* 009dff91 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009dff93 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009dff95 call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dff98u; SAVEALL; call_ind(c, t_); RETCHK(0x9dff98u, 0x9dff95u); LOADALL; }
L_009dff98:;
  /* 009dff98 mov dword ptr [0x9dfd04], 0 */ { const u32 m_ = (u32)(0x9dfd04u); M32(m_) = (u32)(0x0u); }
L_009dffa2:;
  /* 009dffa2 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009dffa3 jmp 0x5084b0 */ SAVEALL; F_005084b0(c); return;
L_009e0380:;
  /* 009e0380 mov edi, ebp */ { edi = (u32)(ebp); }
  /* 009e0382 mov esi, 0x9dfd60 */ { esi = (u32)(0x9dfd60u); }
  /* 009e0387 call 0x9dfe49 */ esp -= 4; M32(esp) = 0x9e038cu; SAVEALL; F_009dfe49(c); ABI_CHECK(0x9dfe49u, 0x9e0387u); RETCHK(0x9e038cu, 0x9e0387u); LOADALL;
  /* 009e038c cmp eax, dword ptr [0x9dfd08] */ { const u32 m_ = (u32)(0x9dfd08u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0392 jne 0x9dff98 */ if (!ZF_) goto L_009dff98;
  /* 009e0398 mov edi, ebp */ { edi = (u32)(ebp); }
  /* 009e039a mov esi, 0x9dfd6c */ { esi = (u32)(0x9dfd6cu); }
  /* 009e039f call 0x9dfe49 */ esp -= 4; M32(esp) = 0x9e03a4u; SAVEALL; F_009dfe49(c); ABI_CHECK(0x9dfe49u, 0x9e039fu); RETCHK(0x9e03a4u, 0x9e039fu); LOADALL;
  /* 009e03a4 cmp eax, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e03aa jne 0x9dff98 */ if (!ZF_) goto L_009dff98;
  /* 009e03b0 jmp 0x9dff3d */ goto L_009dff3d;
L_009e5234:;
  /* 009e5234 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e5235 cmp ebx, dword ptr [0x9e6038] */ { const u32 m_ = (u32)(0x9e6038u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e523b je 0x9e525e */ if (ZF_) goto L_009e525e;
  /* 009e523d mov dword ptr [0x9e6038], ebx */ { const u32 m_ = (u32)(0x9e6038u); M32(m_) = (u32)(ebx); }
  /* 009e5243 mov dword ptr [0x9e603c], 0 */ { const u32 m_ = (u32)(0x9e603cu); M32(m_) = (u32)(0x0u); }
  /* 009e524d mov esi, 0x9e5030 */ { esi = (u32)(0x9e5030u); }
  /* 009e5252 mov ecx, 8 */ { ecx = (u32)(0x8u); }
  /* 009e5257 call 0x9e55d8 */ esp -= 4; M32(esp) = 0x9e525cu; SAVEALL; F_009e55d8(c); ABI_CHECK(0x9e55d8u, 0x9e5257u); RETCHK(0x9e525cu, 0x9e5257u); LOADALL;
  /* 009e525c jmp 0x9e5293 */ goto L_009e5293;
L_009e525e:;
  /* 009e525e mov eax, dword ptr [0x9e6030] */ { const u32 m_ = (u32)(0x9e6030u); eax = (u32)(M32(m_)); }
  /* 009e5263 cmp eax, dword ptr [0x9e6034] */ { const u32 m_ = (u32)(0x9e6034u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5269 je 0x9e529d */ if (ZF_) goto L_009e529d;
  /* 009e526b mov eax, dword ptr [ebx + 0x19c] */ { const u32 m_ = (u32)(ebx + 0x19cu); eax = (u32)(M32(m_)); }
  /* 009e5271 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5273 je 0x9e529d */ if (ZF_) goto L_009e529d;
  /* 009e5275 mov dword ptr [0x9e6010], eax */ { const u32 m_ = (u32)(0x9e6010u); M32(m_) = (u32)(eax); }
  /* 009e527a mov dword ptr [0x9e6044], 0x9e7200 */ { const u32 m_ = (u32)(0x9e6044u); M32(m_) = (u32)(0x9e7200u); }
  /* 009e5284 call 0x9e561a */ esp -= 4; M32(esp) = 0x9e5289u; SAVEALL; F_009e561a(c); ABI_CHECK(0x9e561au, 0x9e5284u); RETCHK(0x9e5289u, 0x9e5284u); LOADALL;
  /* 009e5289 mov eax, dword ptr [0x9e720c] */ { const u32 m_ = (u32)(0x9e720cu); eax = (u32)(M32(m_)); }
  /* 009e528e mov dword ptr [0x9e603c], eax */ { const u32 m_ = (u32)(0x9e603cu); M32(m_) = (u32)(eax); }
L_009e5293:;
  /* 009e5293 mov eax, dword ptr [0x9e6030] */ { const u32 m_ = (u32)(0x9e6030u); eax = (u32)(M32(m_)); }
  /* 009e5298 mov dword ptr [0x9e6034], eax */ { const u32 m_ = (u32)(0x9e6034u); M32(m_) = (u32)(eax); }
L_009e529d:;
  /* 009e529d popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e529e jmp 0x9dfe6d */ goto L_009dfe6d;
}

void F_009e52a3(CPU *c) {
  NATIVE_HOOK(0x9e52a3u) REGS; LOADALL;
  goto L_009e52a3;
L_004d0350:;
  /* 004d0350 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 004d0351 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 004d0353 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 004d0356 mov ecx, dword ptr [esi + 0xcdfc] */ { const u32 m_ = (u32)(esi + 0xcdfcu); ecx = (u32)(M32(m_)); }
  /* 004d035c mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d035e call dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0361u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0361u, 0x4d035eu); LOADALL; }
  /* 004d0361 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d0363 je 0x4d06f1 */ if (ZF_) goto L_004d06f1;
  /* 004d0369 cmp dword ptr [esi + 0xce28], 0x3e7 */ { const u32 m_ = (u32)(esi + 0xce28u); u32 a_ = M32(m_), b_ = 0x3e7u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 004d0373 jge 0x4d03a8 */ if (!LT_) goto L_004d03a8;
  /* 004d0375 fld dword ptr [esi + 0xce34] */ { const u32 m_ = (u32)(esi + 0xce34u); FPUSH((double)MF32(m_)); }
  /* 004d037b fcomp dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); FPOP(); }
  /* 004d0381 fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004d0383 test ah, 5 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d0386 jp 0x4d0399 */ if (PF_) goto L_004d0399;
  /* 004d0388 fld dword ptr [esi + 0xce2c] */ { const u32 m_ = (u32)(esi + 0xce2cu); FPUSH((double)MF32(m_)); }
  /* 004d038e fsub dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 004d0391 fstp dword ptr [esi + 0xce2c] */ { const u32 m_ = (u32)(esi + 0xce2cu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 004d0397 jmp 0x4d03a8 */ goto L_004d03a8;
L_004d0399:;
  /* 004d0399 fld dword ptr [esi + 0xce34] */ { const u32 m_ = (u32)(esi + 0xce34u); FPUSH((double)MF32(m_)); }
  /* 004d039f fsub dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 004d03a2 fstp dword ptr [esi + 0xce34] */ { const u32 m_ = (u32)(esi + 0xce34u); MF32(m_) = (float)ST(0); FPOP(); }
L_004d03a8:;
  /* 004d03a8 fld dword ptr [esi + 0xce30] */ { const u32 m_ = (u32)(esi + 0xce30u); FPUSH((double)MF32(m_)); }
  /* 004d03ae mov ecx, dword ptr [esi + 0xce1c] */ { const u32 m_ = (u32)(esi + 0xce1cu); ecx = (u32)(M32(m_)); }
  /* 004d03b4 fcomp dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); FPOP(); }
  /* 004d03ba fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004d03bc test ah, 0x41 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x41u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d03bf jne 0x4d0402 */ if (!ZF_) goto L_004d0402;
  /* 004d03c1 fld dword ptr [esi + 0xce30] */ { const u32 m_ = (u32)(esi + 0xce30u); FPUSH((double)MF32(m_)); }
  /* 004d03c7 fcomp dword ptr [0x656ee0] */ { const u32 m_ = (u32)(0x656ee0u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); FPOP(); }
  /* 004d03cd fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004d03cf test ah, 0x41 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x41u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d03d2 jne 0x4d03dd */ if (!ZF_) goto L_004d03dd;
  /* 004d03d4 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d03d6 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 004d03d8 call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d03dbu; SAVEALL; call_ind(c, t_); RETCHK(0x4d03dbu, 0x4d03d8u); LOADALL; }
  /* 004d03db jmp 0x4d03e4 */ goto L_004d03e4;
L_004d03dd:;
  /* 004d03dd mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d03df push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 004d03e1 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d03e4u; SAVEALL; call_ind(c, t_); RETCHK(0x4d03e4u, 0x4d03e1u); LOADALL; }
L_004d03e4:;
  /* 004d03e4 mov ecx, dword ptr [esi + 0xce20] */ { const u32 m_ = (u32)(esi + 0xce20u); ecx = (u32)(M32(m_)); }
  /* 004d03ea mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d03ec push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 004d03ee call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d03f1u; SAVEALL; call_ind(c, t_); RETCHK(0x4d03f1u, 0x4d03eeu); LOADALL; }
  /* 004d03f1 fld dword ptr [esi + 0xce30] */ { const u32 m_ = (u32)(esi + 0xce30u); FPUSH((double)MF32(m_)); }
  /* 004d03f7 fsub dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 004d03fa fstp dword ptr [esi + 0xce30] */ { const u32 m_ = (u32)(esi + 0xce30u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 004d0400 jmp 0x4d0416 */ goto L_004d0416;
L_004d0402:;
  /* 004d0402 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d0404 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 004d0406 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0409u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0409u, 0x4d0406u); LOADALL; }
  /* 004d0409 mov ecx, dword ptr [esi + 0xce20] */ { const u32 m_ = (u32)(esi + 0xce20u); ecx = (u32)(M32(m_)); }
  /* 004d040f mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d0411 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 004d0413 call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0416u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0416u, 0x4d0413u); LOADALL; }
L_004d0416:;
  /* 004d0416 fld dword ptr [esi + 0xce2c] */ { const u32 m_ = (u32)(esi + 0xce2cu); FPUSH((double)MF32(m_)); }
  /* 004d041c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 004d041d fcomp dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); FPOP(); }
  /* 004d0423 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 004d0424 fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004d0426 test ah, 5 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d0429 jp 0x4d057e */ if (PF_) goto L_004d057e;
  /* 004d042f inc dword ptr [esi + 0xce38] */ { const u32 m_ = (u32)(esi + 0xce38u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 004d0435 call 0x5fe9d4 */ esp -= 4; M32(esp) = 0x4d043au; SAVEALL; F_005fe9d4(c); ABI_CHECK(0x5fe9d4u, 0x4d0435u); RETCHK(0x4d043au, 0x4d0435u); LOADALL;
  /* 004d043a cdq */ edx = (u32)((s32)eax >> 31);
  /* 004d043b mov ecx, 0xa */ { ecx = (u32)(0xau); }
  /* 004d0440 idiv ecx */ { u32 q_, r_; SAVEALL; rt_divs(c, edx, eax, ecx, &q_, &r_, 0x4d0440u); eax = q_; edx = r_; }
  /* 004d0442 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 004d0444 cmp edx, 8 */ { u32 a_ = edx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 004d0447 jle 0x4d04a9 */ if ((ZF_|LT_)) goto L_004d04a9;
  /* 004d0449 lea ebx, [esi + 0xce18] */ ebx = (u32)((u32)(esi + 0xce18u));
  /* 004d044f nop */ ;
L_004d0450:;
  /* 004d0450 mov ecx, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); ecx = (u32)(M32(m_)); }
  /* 004d0452 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d0454 call dword ptr [edx + 0x10] */ { const u32 m_ = (u32)(edx + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0457u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0457u, 0x4d0454u); LOADALL; }
  /* 004d0457 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d0459 je 0x4d0469 */ if (ZF_) goto L_004d0469;
  /* 004d045b inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 004d045c add ebx, 4 */ { u32 a_ = ebx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 004d045f cmp edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 004d0462 jl 0x4d0450 */ if (LT_) goto L_004d0450;
  /* 004d0464 jmp 0x4d0574 */ goto L_004d0574;
L_004d0469:;
  /* 004d0469 mov ecx, dword ptr [esi + edi*4 + 0xce18] */ { const u32 m_ = (u32)(esi + edi * 4u + 0xce18u); ecx = (u32)(M32(m_)); }
  /* 004d0470 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d0472 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 004d0474 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0477u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0477u, 0x4d0474u); LOADALL; }
  /* 004d0477 mov ecx, dword ptr [esi + edi*4 + 0xce18] */ { const u32 m_ = (u32)(esi + edi * 4u + 0xce18u); ecx = (u32)(M32(m_)); }
  /* 004d047e mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d0480 lea eax, [ebp - 0x10] */ eax = (u32)((u32)(ebp + 0xfffffff0u));
  /* 004d0483 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 004d0484 call dword ptr [edx + 0x20] */ { const u32 m_ = (u32)(edx + 0x20u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0487u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0487u, 0x4d0484u); LOADALL; }
  /* 004d0487 call 0x5fe9d4 */ esp -= 4; M32(esp) = 0x4d048cu; SAVEALL; F_005fe9d4(c); ABI_CHECK(0x5fe9d4u, 0x4d0487u); RETCHK(0x4d048cu, 0x4d0487u); LOADALL;
  /* 004d048c cdq */ edx = (u32)((s32)eax >> 31);
  /* 004d048d mov ecx, 0x28a */ { ecx = (u32)(0x28au); }
  /* 004d0492 idiv ecx */ { u32 q_, r_; SAVEALL; rt_divs(c, edx, eax, ecx, &q_, &r_, 0x4d0492u); eax = q_; edx = r_; }
  /* 004d0494 mov ecx, dword ptr [esi + edi*4 + 0xce18] */ { const u32 m_ = (u32)(esi + edi * 4u + 0xce18u); ecx = (u32)(M32(m_)); }
  /* 004d049b add edx, 0x14 */ { u32 a_ = edx, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 004d049e mov dword ptr [ebp - 4], edx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edx); }
  /* 004d04a1 fild dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); FPUSH((double)(s32)M32(m_)); }
  /* 004d04a4 jmp 0x4d0561 */ goto L_004d0561;
L_004d04a9:;
  /* 004d04a9 cmp edx, 6 */ { u32 a_ = edx, b_ = 0x6u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 004d04ac jle 0x4d050a */ if ((ZF_|LT_)) goto L_004d050a;
  /* 004d04ae lea ebx, [esi + 0xce10] */ ebx = (u32)((u32)(esi + 0xce10u));
L_004d04b4:;
  /* 004d04b4 mov ecx, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); ecx = (u32)(M32(m_)); }
  /* 004d04b6 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d04b8 call dword ptr [edx + 0x10] */ { const u32 m_ = (u32)(edx + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d04bbu; SAVEALL; call_ind(c, t_); RETCHK(0x4d04bbu, 0x4d04b8u); LOADALL; }
  /* 004d04bb test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d04bd je 0x4d04cd */ if (ZF_) goto L_004d04cd;
  /* 004d04bf inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 004d04c0 add ebx, 4 */ { u32 a_ = ebx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 004d04c3 cmp edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 004d04c6 jl 0x4d04b4 */ if (LT_) goto L_004d04b4;
  /* 004d04c8 jmp 0x4d0574 */ goto L_004d0574;
L_004d04cd:;
  /* 004d04cd mov ecx, dword ptr [esi + edi*4 + 0xce10] */ { const u32 m_ = (u32)(esi + edi * 4u + 0xce10u); ecx = (u32)(M32(m_)); }
  /* 004d04d4 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d04d6 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 004d04d8 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d04dbu; SAVEALL; call_ind(c, t_); RETCHK(0x4d04dbu, 0x4d04d8u); LOADALL; }
  /* 004d04db mov ecx, dword ptr [esi + edi*4 + 0xce10] */ { const u32 m_ = (u32)(esi + edi * 4u + 0xce10u); ecx = (u32)(M32(m_)); }
  /* 004d04e2 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d04e4 lea eax, [ebp - 0x10] */ eax = (u32)((u32)(ebp + 0xfffffff0u));
  /* 004d04e7 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 004d04e8 call dword ptr [edx + 0x20] */ { const u32 m_ = (u32)(edx + 0x20u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d04ebu; SAVEALL; call_ind(c, t_); RETCHK(0x4d04ebu, 0x4d04e8u); LOADALL; }
  /* 004d04eb call 0x5fe9d4 */ esp -= 4; M32(esp) = 0x4d04f0u; SAVEALL; F_005fe9d4(c); ABI_CHECK(0x5fe9d4u, 0x4d04ebu); RETCHK(0x4d04f0u, 0x4d04ebu); LOADALL;
  /* 004d04f0 cdq */ edx = (u32)((s32)eax >> 31);
  /* 004d04f1 mov ecx, 0x28a */ { ecx = (u32)(0x28au); }
  /* 004d04f6 idiv ecx */ { u32 q_, r_; SAVEALL; rt_divs(c, edx, eax, ecx, &q_, &r_, 0x4d04f6u); eax = q_; edx = r_; }
  /* 004d04f8 mov ecx, dword ptr [esi + edi*4 + 0xce10] */ { const u32 m_ = (u32)(esi + edi * 4u + 0xce10u); ecx = (u32)(M32(m_)); }
  /* 004d04ff add edx, 0x14 */ { u32 a_ = edx, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 004d0502 mov dword ptr [ebp - 4], edx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edx); }
  /* 004d0505 fild dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); FPUSH((double)(s32)M32(m_)); }
  /* 004d0508 jmp 0x4d0561 */ goto L_004d0561;
L_004d050a:;
  /* 004d050a lea ebx, [esi + 0xce00] */ ebx = (u32)((u32)(esi + 0xce00u));
L_004d0510:;
  /* 004d0510 mov ecx, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); ecx = (u32)(M32(m_)); }
  /* 004d0512 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d0514 call dword ptr [edx + 0x10] */ { const u32 m_ = (u32)(edx + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0517u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0517u, 0x4d0514u); LOADALL; }
  /* 004d0517 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d0519 je 0x4d0526 */ if (ZF_) goto L_004d0526;
  /* 004d051b inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 004d051c add ebx, 4 */ { u32 a_ = ebx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 004d051f cmp edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 004d0522 jl 0x4d0510 */ if (LT_) goto L_004d0510;
  /* 004d0524 jmp 0x4d0574 */ goto L_004d0574;
L_004d0526:;
  /* 004d0526 mov ecx, dword ptr [esi + edi*4 + 0xce00] */ { const u32 m_ = (u32)(esi + edi * 4u + 0xce00u); ecx = (u32)(M32(m_)); }
  /* 004d052d mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d052f push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 004d0531 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0534u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0534u, 0x4d0531u); LOADALL; }
  /* 004d0534 mov ecx, dword ptr [esi + edi*4 + 0xce00] */ { const u32 m_ = (u32)(esi + edi * 4u + 0xce00u); ecx = (u32)(M32(m_)); }
  /* 004d053b mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d053d lea eax, [ebp - 0x10] */ eax = (u32)((u32)(ebp + 0xfffffff0u));
  /* 004d0540 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 004d0541 call dword ptr [edx + 0x20] */ { const u32 m_ = (u32)(edx + 0x20u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0544u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0544u, 0x4d0541u); LOADALL; }
  /* 004d0544 call 0x5fe9d4 */ esp -= 4; M32(esp) = 0x4d0549u; SAVEALL; F_005fe9d4(c); ABI_CHECK(0x5fe9d4u, 0x4d0544u); RETCHK(0x4d0549u, 0x4d0544u); LOADALL;
  /* 004d0549 cdq */ edx = (u32)((s32)eax >> 31);
  /* 004d054a mov ecx, 0x28a */ { ecx = (u32)(0x28au); }
  /* 004d054f idiv ecx */ { u32 q_, r_; SAVEALL; rt_divs(c, edx, eax, ecx, &q_, &r_, 0x4d054fu); eax = q_; edx = r_; }
  /* 004d0551 mov ecx, dword ptr [esi + edi*4 + 0xce00] */ { const u32 m_ = (u32)(esi + edi * 4u + 0xce00u); ecx = (u32)(M32(m_)); }
  /* 004d0558 add edx, 0x14 */ { u32 a_ = edx, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 004d055b mov dword ptr [ebp - 4], edx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edx); }
  /* 004d055e fild dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); FPUSH((double)(s32)M32(m_)); }
L_004d0561:;
  /* 004d0561 lea eax, [ebp - 0x10] */ eax = (u32)((u32)(ebp + 0xfffffff0u));
  /* 004d0564 fstp dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 004d0567 mov dword ptr [ebp - 0xc], 0x44228000 */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); M32(m_) = (u32)(0x44228000u); }
  /* 004d056e mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d0570 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 004d0571 call dword ptr [edx + 0x24] */ { const u32 m_ = (u32)(edx + 0x24u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0574u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0574u, 0x4d0571u); LOADALL; }
L_004d0574:;
  /* 004d0574 mov dword ptr [esi + 0xce2c], 0x3ecccccd */ { const u32 m_ = (u32)(esi + 0xce2cu); M32(m_) = (u32)(0x3ecccccdu); }
L_004d057e:;
  /* 004d057e mov ecx, dword ptr [esi + 0xce18] */ { const u32 m_ = (u32)(esi + 0xce18u); ecx = (u32)(M32(m_)); }
  /* 004d0584 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d0586 xor bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); ebx = (ebx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 004d0588 call dword ptr [edx + 0x10] */ { const u32 m_ = (u32)(edx + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d058bu; SAVEALL; call_ind(c, t_); RETCHK(0x4d058bu, 0x4d0588u); LOADALL; }
  /* 004d058b test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d058d je 0x4d05db */ if (ZF_) goto L_004d05db;
  /* 004d058f mov ecx, dword ptr [esi + 0xce18] */ { const u32 m_ = (u32)(esi + 0xce18u); ecx = (u32)(M32(m_)); }
  /* 004d0595 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d0597 lea edx, [ebp - 8] */ edx = (u32)((u32)(ebp + 0xfffffff8u));
  /* 004d059a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 004d059b call dword ptr [eax + 0x20] */ { const u32 m_ = (u32)(eax + 0x20u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d059eu; SAVEALL; call_ind(c, t_); RETCHK(0x4d059eu, 0x4d059bu); LOADALL; }
  /* 004d059e fld dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 004d05a1 fmul dword ptr [0x656edc] */ { const u32 m_ = (u32)(0x656edcu); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 004d05a7 mov ecx, dword ptr [esi + 0xce18] */ { const u32 m_ = (u32)(esi + 0xce18u); ecx = (u32)(M32(m_)); }
  /* 004d05ad lea edx, [ebp - 8] */ edx = (u32)((u32)(ebp + 0xfffffff8u));
  /* 004d05b0 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 004d05b1 fsubr dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ST(0) = FR((double)MF32(m_) - ST(0)); }
  /* 004d05b4 fstp dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 004d05b7 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d05b9 call dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d05bcu; SAVEALL; call_ind(c, t_); RETCHK(0x4d05bcu, 0x4d05b9u); LOADALL; }
  /* 004d05bc fld dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); FPUSH((double)MF32(m_)); }
  /* 004d05bf fcomp dword ptr [0x63f898] */ { const u32 m_ = (u32)(0x63f898u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); FPOP(); }
  /* 004d05c5 fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004d05c7 test ah, 5 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d05ca jp 0x4d05d9 */ if (PF_) goto L_004d05d9;
  /* 004d05cc mov ecx, dword ptr [esi + 0xce18] */ { const u32 m_ = (u32)(esi + 0xce18u); ecx = (u32)(M32(m_)); }
  /* 004d05d2 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d05d4 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 004d05d6 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d05d9u; SAVEALL; call_ind(c, t_); RETCHK(0x4d05d9u, 0x4d05d6u); LOADALL; }
L_004d05d9:;
  /* 004d05d9 mov bl, 1 */ { ebx = (ebx & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
L_004d05db:;
  /* 004d05db lea edi, [esi + 0xce10] */ edi = (u32)((u32)(esi + 0xce10u));
  /* 004d05e1 mov dword ptr [ebp - 4], 2 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x2u); }
L_004d05e8:;
  /* 004d05e8 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 004d05ea mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d05ec call dword ptr [edx + 0x10] */ { const u32 m_ = (u32)(edx + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d05efu; SAVEALL; call_ind(c, t_); RETCHK(0x4d05efu, 0x4d05ecu); LOADALL; }
  /* 004d05ef test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d05f1 je 0x4d0633 */ if (ZF_) goto L_004d0633;
  /* 004d05f3 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 004d05f5 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d05f7 lea edx, [ebp - 0x10] */ edx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 004d05fa push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 004d05fb call dword ptr [eax + 0x20] */ { const u32 m_ = (u32)(eax + 0x20u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d05feu; SAVEALL; call_ind(c, t_); RETCHK(0x4d05feu, 0x4d05fbu); LOADALL; }
  /* 004d05fe fld dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 004d0601 fmul dword ptr [0x656ed8] */ { const u32 m_ = (u32)(0x656ed8u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 004d0607 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 004d0609 lea edx, [ebp - 0x10] */ edx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 004d060c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 004d060d fsubr dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ST(0) = FR((double)MF32(m_) - ST(0)); }
  /* 004d0610 fstp dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 004d0613 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d0615 call dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0618u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0618u, 0x4d0615u); LOADALL; }
  /* 004d0618 fld dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); FPUSH((double)MF32(m_)); }
  /* 004d061b fcomp dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); FPOP(); }
  /* 004d0621 fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004d0623 test ah, 5 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d0626 jp 0x4d0631 */ if (PF_) goto L_004d0631;
  /* 004d0628 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 004d062a mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d062c push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 004d062e call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0631u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0631u, 0x4d062eu); LOADALL; }
L_004d0631:;
  /* 004d0631 mov bl, 1 */ { ebx = (ebx & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
L_004d0633:;
  /* 004d0633 mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 004d0636 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 004d0639 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 004d063a mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 004d063d jne 0x4d05e8 */ if (!ZF_) goto L_004d05e8;
  /* 004d063f lea edi, [esi + 0xce00] */ edi = (u32)((u32)(esi + 0xce00u));
  /* 004d0645 mov dword ptr [ebp - 4], 4 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x4u); }
  /* 004d064c lea esp, [esp] */ esp = (u32)((u32)(esp));
L_004d0650:;
  /* 004d0650 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 004d0652 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004d0654 call dword ptr [edx + 0x10] */ { const u32 m_ = (u32)(edx + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0657u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0657u, 0x4d0654u); LOADALL; }
  /* 004d0657 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d0659 je 0x4d069b */ if (ZF_) goto L_004d069b;
  /* 004d065b mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 004d065d mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d065f lea edx, [ebp - 0x10] */ edx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 004d0662 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 004d0663 call dword ptr [eax + 0x20] */ { const u32 m_ = (u32)(eax + 0x20u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0666u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0666u, 0x4d0663u); LOADALL; }
  /* 004d0666 fld dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 004d0669 fmul dword ptr [0x656e70] */ { const u32 m_ = (u32)(0x656e70u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 004d066f mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 004d0671 lea edx, [ebp - 0x10] */ edx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 004d0674 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 004d0675 fsubr dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ST(0) = FR((double)MF32(m_) - ST(0)); }
  /* 004d0678 fstp dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 004d067b mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d067d call dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0680u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0680u, 0x4d067du); LOADALL; }
  /* 004d0680 fld dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); FPUSH((double)MF32(m_)); }
  /* 004d0683 fcomp dword ptr [0x63f898] */ { const u32 m_ = (u32)(0x63f898u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); FPOP(); }
  /* 004d0689 fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004d068b test ah, 5 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d068e jp 0x4d0699 */ if (PF_) goto L_004d0699;
  /* 004d0690 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 004d0692 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004d0694 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 004d0696 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4d0699u; SAVEALL; call_ind(c, t_); RETCHK(0x4d0699u, 0x4d0696u); LOADALL; }
L_004d0699:;
  /* 004d0699 mov bl, 1 */ { ebx = (ebx & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
L_004d069b:;
  /* 004d069b mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 004d069e add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 004d06a1 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 004d06a2 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 004d06a5 jne 0x4d0650 */ if (!ZF_) goto L_004d0650;
  /* 004d06a7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 004d06a8 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d06aa pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 004d06ab jne 0x4d06f1 */ if (!ZF_) goto L_004d06f1;
  /* 004d06ad fld dword ptr [esi + 0xce34] */ { const u32 m_ = (u32)(esi + 0xce34u); FPUSH((double)MF32(m_)); }
  /* 004d06b3 fcomp dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); FPOP(); }
  /* 004d06b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004d06bb test ah, 5 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d06be jp 0x4d06f1 */ if (PF_) goto L_004d06f1;
  /* 004d06c0 fld dword ptr [esi + 0xce2c] */ { const u32 m_ = (u32)(esi + 0xce2cu); FPUSH((double)MF32(m_)); }
  /* 004d06c6 fcomp dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); FPOP(); }
  /* 004d06cc fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004d06ce test ah, 5 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004d06d1 jp 0x4d06f1 */ if (PF_) goto L_004d06f1;
  /* 004d06d3 mov dword ptr [esi + 0xce34], 0x3e4ccccd */ { const u32 m_ = (u32)(esi + 0xce34u); M32(m_) = (u32)(0x3e4ccccdu); }
  /* 004d06dd mov dword ptr [esi + 0xce2c], 0x3ecccccd */ { const u32 m_ = (u32)(esi + 0xce2cu); M32(m_) = (u32)(0x3ecccccdu); }
  /* 004d06e7 mov dword ptr [esi + 0xce38], 0 */ { const u32 m_ = (u32)(esi + 0xce38u); M32(m_) = (u32)(0x0u); }
L_004d06f1:;
  /* 004d06f1 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 004d06f3 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 004d06f4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_009e52a3:;
  /* 009e52a3 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e52a4 call dword ptr [0x62e1a4] */ { const u32 m_ = (u32)(0x62e1a4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e52aau; SAVEALL; call_ind(c, t_); RETCHK(0x9e52aau, 0x9e52a4u); LOADALL; }
  /* 009e52aa mov edx, eax */ { edx = (u32)(eax); }
  /* 009e52ac sub edx, dword ptr [0x9e6118] */ { const u32 m_ = (u32)(0x9e6118u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 009e52b2 mov dword ptr [0x9e6118], eax */ { const u32 m_ = (u32)(0x9e6118u); M32(m_) = (u32)(eax); }
  /* 009e52b7 cmp edx, 0x1f40 */ { u32 a_ = edx, b_ = 0x1f40u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e52bd jb 0x9e52d0 */ if (CF_) goto L_009e52d0;
  /* 009e52bf xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e52c1 cmp byte ptr [0x9e8e80], 0 */ { const u32 m_ = (u32)(0x9e8e80u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e52c8 setne al */ { eax = (eax & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 009e52cb mov dword ptr [0x9e6114], eax */ { const u32 m_ = (u32)(0x9e6114u); M32(m_) = (u32)(eax); }
L_009e52d0:;
  /* 009e52d0 cmp dword ptr [0x9e6114], 0 */ { const u32 m_ = (u32)(0x9e6114u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e52d7 je 0x9e5300 */ if (ZF_) goto L_009e5300;
  /* 009e52d9 mov ecx, dword ptr [0x7a6c78] */ { const u32 m_ = (u32)(0x7a6c78u); ecx = (u32)(M32(m_)); }
  /* 009e52df mov edx, dword ptr [ebx + 0xbe48] */ { const u32 m_ = (u32)(ebx + 0xbe48u); edx = (u32)(M32(m_)); }
  /* 009e52e5 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e52e7 je 0x9e5300 */ if (ZF_) goto L_009e5300;
L_009e52e9:;
  /* 009e52e9 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e52eb jle 0x9e5300 */ if ((ZF_|LT_)) goto L_009e5300;
  /* 009e52ed mov dword ptr [edx + 0x92c], 0 */ { const u32 m_ = (u32)(edx + 0x92cu); M32(m_) = (u32)(0x0u); }
  /* 009e52f7 add edx, 0xa0c */ { u32 a_ = edx, b_ = 0xa0cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 009e52fd dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009e52fe jmp 0x9e52e9 */ goto L_009e52e9;
L_009e5300:;
  /* 009e5300 mov byte ptr [0x9e8e80], 0 */ { const u32 m_ = (u32)(0x9e8e80u); M8(m_) = (u8)(0x0u); }
  /* 009e5307 mov byte ptr [0x9e8ec0], 0 */ { const u32 m_ = (u32)(0x9e8ec0u); M8(m_) = (u8)(0x0u); }
  /* 009e530e cmp ebx, dword ptr [0x9e60b8] */ { const u32 m_ = (u32)(0x9e60b8u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5314 je 0x9e532c */ if (ZF_) goto L_009e532c;
  /* 009e5316 mov dword ptr [0x9e60b8], ebx */ { const u32 m_ = (u32)(0x9e60b8u); M32(m_) = (u32)(ebx); }
  /* 009e531c mov byte ptr [0x9e8e00], 0 */ { const u32 m_ = (u32)(0x9e8e00u); M8(m_) = (u8)(0x0u); }
  /* 009e5323 mov byte ptr [0x9e8e40], 0 */ { const u32 m_ = (u32)(0x9e8e40u); M8(m_) = (u8)(0x0u); }
  /* 009e532a jmp 0x9e535c */ goto L_009e535c;
L_009e532c:;
  /* 009e532c mov eax, dword ptr [0x9e60b0] */ { const u32 m_ = (u32)(0x9e60b0u); eax = (u32)(M32(m_)); }
  /* 009e5331 cmp eax, dword ptr [0x9e60b4] */ { const u32 m_ = (u32)(0x9e60b4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5337 je 0x9e5366 */ if (ZF_) goto L_009e5366;
  /* 009e5339 mov eax, dword ptr [ebx + 0xbe8c] */ { const u32 m_ = (u32)(ebx + 0xbe8cu); eax = (u32)(M32(m_)); }
  /* 009e533f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5341 je 0x9e5366 */ if (ZF_) goto L_009e5366;
  /* 009e5343 mov dword ptr [0x9e6010], eax */ { const u32 m_ = (u32)(0x9e6010u); M32(m_) = (u32)(eax); }
  /* 009e5348 mov dword ptr [0x9e6044], 0x9e8200 */ { const u32 m_ = (u32)(0x9e6044u); M32(m_) = (u32)(0x9e8200u); }
  /* 009e5352 call 0x9e561a */ esp -= 4; M32(esp) = 0x9e5357u; SAVEALL; F_009e561a(c); ABI_CHECK(0x9e561au, 0x9e5352u); RETCHK(0x9e5357u, 0x9e5352u); LOADALL;
  /* 009e5357 call 0x9e5430 */ esp -= 4; M32(esp) = 0x9e535cu; SAVEALL; F_009e5430(c); ABI_CHECK(0x9e5430u, 0x9e5357u); RETCHK(0x9e535cu, 0x9e5357u); LOADALL;
L_009e535c:;
  /* 009e535c mov eax, dword ptr [0x9e60b0] */ { const u32 m_ = (u32)(0x9e60b0u); eax = (u32)(M32(m_)); }
  /* 009e5361 mov dword ptr [0x9e60b4], eax */ { const u32 m_ = (u32)(0x9e60b4u); M32(m_) = (u32)(eax); }
L_009e5366:;
  /* 009e5366 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e5367 jmp 0x4d0350 */ goto L_004d0350;
}

void F_009e5430(CPU *c) {
  NATIVE_HOOK(0x9e5430u) REGS; LOADALL;
L_009e5430:;
  /* 009e5430 mov esi, 0x9e60c0 */ { esi = (u32)(0x9e60c0u); }
  /* 009e5435 call 0x9e5760 */ esp -= 4; M32(esp) = 0x9e543au; SAVEALL; F_009e5760(c); ABI_CHECK(0x9e5760u, 0x9e5435u); RETCHK(0x9e543au, 0x9e5435u); LOADALL;
  /* 009e543a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e543c je 0x9e54b1 */ if (ZF_) goto L_009e54b1;
  /* 009e543e fld dword ptr [0x6880f8] */ { const u32 m_ = (u32)(0x6880f8u); FPUSH((double)MF32(m_)); }
  /* 009e5444 fmul dword ptr [0x9e6040] */ { const u32 m_ = (u32)(0x9e6040u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009e544a fld dword ptr [eax + 0x44] */ { const u32 m_ = (u32)(eax + 0x44u); FPUSH((double)MF32(m_)); }
  /* 009e544d fadd dword ptr [eax + 0x4c] */ { const u32 m_ = (u32)(eax + 0x4cu); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e5450 fmul dword ptr [0x9e6040] */ { const u32 m_ = (u32)(0x9e6040u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009e5456 fsubp st(1) */ { double s0_ = ST(0); ST(1) = FR(ST(1) - s0_); FPOP(); }
  /* 009e5458 fstp dword ptr [0x9e60bc] */ { const u32 m_ = (u32)(0x9e60bcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e545e mov esi, 0x9e60c0 */ { esi = (u32)(0x9e60c0u); }
L_009e5463:;
  /* 009e5463 cmp byte ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e5466 je 0x9e54b1 */ if (ZF_) goto L_009e54b1;
  /* 009e5468 call 0x9e5760 */ esp -= 4; M32(esp) = 0x9e546du; SAVEALL; F_009e5760(c); ABI_CHECK(0x9e5760u, 0x9e5468u); RETCHK(0x9e546du, 0x9e5468u); LOADALL;
  /* 009e546d mov edi, eax */ { edi = (u32)(eax); }
  /* 009e546f call 0x9e575a */ esp -= 4; M32(esp) = 0x9e5474u; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e546fu); RETCHK(0x9e5474u, 0x9e546fu); LOADALL;
  /* 009e5474 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5476 je 0x9e5463 */ if (ZF_) goto L_009e5463;
  /* 009e5478 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e5479 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e547c fld dword ptr [edi + 0x44] */ { const u32 m_ = (u32)(edi + 0x44u); FPUSH((double)MF32(m_)); }
  /* 009e547f fadd dword ptr [0x9e60bc] */ { const u32 m_ = (u32)(0x9e60bcu); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e5485 fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e5488 fld dword ptr [edi + 0x48] */ { const u32 m_ = (u32)(edi + 0x48u); FPUSH((double)MF32(m_)); }
  /* 009e548b fstp dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e548f fld dword ptr [edi + 0x4c] */ { const u32 m_ = (u32)(edi + 0x4cu); FPUSH((double)MF32(m_)); }
  /* 009e5492 fadd dword ptr [0x9e60bc] */ { const u32 m_ = (u32)(0x9e60bcu); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e5498 fstp dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e549c fld dword ptr [edi + 0x50] */ { const u32 m_ = (u32)(edi + 0x50u); FPUSH((double)MF32(m_)); }
  /* 009e549f fstp dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e54a3 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 009e54a5 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e54a7 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 009e54a8 call dword ptr [eax + 0x1c] */ { const u32 m_ = (u32)(eax + 0x1cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e54abu; SAVEALL; call_ind(c, t_); RETCHK(0x9e54abu, 0x9e54a8u); LOADALL; }
  /* 009e54ab add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e54ae pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e54af jmp 0x9e5463 */ goto L_009e5463;
L_009e54b1:;
  /* 009e54b1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5535(CPU *c) {
  NATIVE_HOOK(0x9e5535u) REGS; LOADALL;
  goto L_009e5535;
L_009c19c4:;
  /* 009c19c4 cmp ebx, dword ptr [0x9c1a08] */ { const u32 m_ = (u32)(0x9c1a08u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c19ca jne 0x9c19f8 */ if (!ZF_) goto L_009c19f8;
  /* 009c19cc mov eax, dword ptr [0x9c16f8] */ { const u32 m_ = (u32)(0x9c16f8u); eax = (u32)(M32(m_)); }
  /* 009c19d1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c19d3 je 0x9c19f8 */ if (ZF_) goto L_009c19f8;
  /* 009c19d5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009c19d6 call 0x506330 */ esp -= 4; M32(esp) = 0x9c19dbu; SAVEALL; F_00506330(c); ABI_CHECK(0x506330u, 0x9c19d6u); RETCHK(0x9c19dbu, 0x9c19d6u); LOADALL;
  /* 009c19db pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009c19dc cmp al, byte ptr [0x9c16fc] */ { const u32 m_ = (u32)(0x9c16fcu); u32 a_ = (eax & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c19e2 je 0x9c19f8 */ if (ZF_) goto L_009c19f8;
  /* 009c19e4 mov eax, dword ptr [0x9c16f8] */ { const u32 m_ = (u32)(0x9c16f8u); eax = (u32)(M32(m_)); }
  /* 009c19e9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c19eb je 0x9c19f8 */ if (ZF_) goto L_009c19f8;
  /* 009c19ed mov cl, byte ptr [0x9c16fc] */ { const u32 m_ = (u32)(0x9c16fcu); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009c19f3 call 0x506340 */ esp -= 4; M32(esp) = 0x9c19f8u; SAVEALL; F_00506340(c); ABI_CHECK(0x506340u, 0x9c19f3u); RETCHK(0x9c19f8u, 0x9c19f3u); LOADALL;
L_009c19f8:;
  /* 009c19f8 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e5535:;
  /* 009e5535 cmp ebx, dword ptr [0x9e6120] */ { const u32 m_ = (u32)(0x9e6120u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e553b je 0x9e5563 */ if (ZF_) goto L_009e5563;
  /* 009e553d mov dword ptr [0x9e6120], ebx */ { const u32 m_ = (u32)(0x9e6120u); M32(m_) = (u32)(ebx); }
  /* 009e5543 mov eax, dword ptr [0x9e6000] */ { const u32 m_ = (u32)(0x9e6000u); eax = (u32)(M32(m_)); }
  /* 009e5548 mov dword ptr [0x9e6124], eax */ { const u32 m_ = (u32)(0x9e6124u); M32(m_) = (u32)(eax); }
  /* 009e554d pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e554e mov esi, 0x9e6130 */ { esi = (u32)(0x9e6130u); }
  /* 009e5553 mov ecx, 8 */ { ecx = (u32)(0x8u); }
  /* 009e5558 call 0x9e55d8 */ esp -= 4; M32(esp) = 0x9e555du; SAVEALL; F_009e55d8(c); ABI_CHECK(0x9e55d8u, 0x9e5558u); RETCHK(0x9e555du, 0x9e5558u); LOADALL;
  /* 009e555d popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e555e jmp 0x9c19c4 */ goto L_009c19c4;
L_009e5563:;
  /* 009e5563 mov eax, dword ptr [0x9e6000] */ { const u32 m_ = (u32)(0x9e6000u); eax = (u32)(M32(m_)); }
  /* 009e5568 cmp eax, dword ptr [0x9e6124] */ { const u32 m_ = (u32)(0x9e6124u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e556e je 0x9e559e */ if (ZF_) goto L_009e559e;
  /* 009e5570 mov dword ptr [0x9e6124], eax */ { const u32 m_ = (u32)(0x9e6124u); M32(m_) = (u32)(eax); }
  /* 009e5575 cmp dword ptr [0x9e6208], 5 */ { const u32 m_ = (u32)(0x9e6208u); u32 a_ = M32(m_), b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e557c jne 0x9e559e */ if (!ZF_) goto L_009e559e;
  /* 009e557e mov eax, dword ptr [ebx + 0xd4] */ { const u32 m_ = (u32)(ebx + 0xd4u); eax = (u32)(M32(m_)); }
  /* 009e5584 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5586 je 0x9e559e */ if (ZF_) goto L_009e559e;
  /* 009e5588 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e5589 mov dword ptr [0x9e6010], eax */ { const u32 m_ = (u32)(0x9e6010u); M32(m_) = (u32)(eax); }
  /* 009e558e mov dword ptr [0x9e6044], 0x9e6200 */ { const u32 m_ = (u32)(0x9e6044u); M32(m_) = (u32)(0x9e6200u); }
  /* 009e5598 call 0x9e561a */ esp -= 4; M32(esp) = 0x9e559du; SAVEALL; F_009e561a(c); ABI_CHECK(0x9e561au, 0x9e5598u); RETCHK(0x9e559du, 0x9e5598u); LOADALL;
  /* 009e559d popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
L_009e559e:;
  /* 009e559e jmp 0x9c19c4 */ goto L_009c19c4;
}

void F_009e55d8(CPU *c) {
  NATIVE_HOOK(0x9e55d8u) REGS; LOADALL;
L_009e55d8:;
  /* 009e55d8 mov edi, 0x9e6084 */ { edi = (u32)(0x9e6084u); }
  /* 009e55dd push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e55de push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e55df xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e55e1 mov ecx, 8 */ { ecx = (u32)(0x8u); }
  /* 009e55e6 cld */ c->df = 0;
  /* 009e55e7 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 009e55e9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e55ea pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e55eb rep movsb byte ptr es:[edi], byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; while (ecx) { M8(edi) = M8(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e55ed mov dword ptr [0x9e6080], 0x40000017 */ { const u32 m_ = (u32)(0x9e6080u); M32(m_) = (u32)(0x40000017u); }
  /* 009e55f7 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e55f9 call 0x4019a0 */ esp -= 4; M32(esp) = 0x9e55feu; SAVEALL; F_004019a0(c); ABI_CHECK(0x4019a0u, 0x9e55f9u); RETCHK(0x9e55feu, 0x9e55f9u); LOADALL;
  /* 009e55fe add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e5601 cmp dword ptr [eax + 0xc38], 0 */ { const u32 m_ = (u32)(eax + 0xc38u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5608 je 0x9e5619 */ if (ZF_) goto L_009e5619;
  /* 009e560a push 0x9e6080 */ { u32 v_ = 0x9e6080u; esp -= 4; M32(esp) = v_; }
  /* 009e560f mov edx, 0x24 */ { edx = (u32)(0x24u); }
  /* 009e5614 call 0x55f4b0 */ esp -= 4; M32(esp) = 0x9e5619u; SAVEALL; F_0055f4b0(c); ABI_CHECK(0x55f4b0u, 0x9e5614u); RETCHK(0x9e5619u, 0x9e5614u); LOADALL;
L_009e5619:;
  /* 009e5619 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e561a(CPU *c) {
  NATIVE_HOOK(0x9e561au) REGS; LOADALL;
L_009e561a:;
  /* 009e561a mov edx, dword ptr [0x9e6044] */ { const u32 m_ = (u32)(0x9e6044u); edx = (u32)(M32(m_)); }
  /* 009e5620 mov eax, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e5623 cmp eax, 0xff0 */ { u32 a_ = eax, b_ = 0xff0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5628 jbe 0x9e562f */ if ((CF_|ZF_)) goto L_009e562f;
  /* 009e562a mov eax, 0xff0 */ { eax = (u32)(0xff0u); }
L_009e562f:;
  /* 009e562f add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e5631 mov dword ptr [0x9e6014], eax */ { const u32 m_ = (u32)(0x9e6014u); M32(m_) = (u32)(eax); }
  /* 009e5636 lea esi, [edx + 0x10] */ esi = (u32)((u32)(edx + 0x10u));
L_009e5639:;
  /* 009e5639 cmp esi, dword ptr [0x9e6014] */ { const u32 m_ = (u32)(0x9e6014u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e563f jae 0x9e5688 */ if (!CF_) goto L_009e5688;
  /* 009e5641 movzx eax, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M8(m_)); }
  /* 009e5644 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e5645 mov dword ptr [0x9e6018], eax */ { const u32 m_ = (u32)(0x9e6018u); M32(m_) = (u32)(eax); }
  /* 009e564a call 0x9e5760 */ esp -= 4; M32(esp) = 0x9e564fu; SAVEALL; F_009e5760(c); ABI_CHECK(0x9e5760u, 0x9e564au); RETCHK(0x9e564fu, 0x9e564au); LOADALL;
  /* 009e564f mov dword ptr [0x9e601c], eax */ { const u32 m_ = (u32)(0x9e601cu); M32(m_) = (u32)(eax); }
  /* 009e5654 call 0x9e575a */ esp -= 4; M32(esp) = 0x9e5659u; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e5654u); RETCHK(0x9e5659u, 0x9e5654u); LOADALL;
  /* 009e5659 mov eax, dword ptr [0x9e6018] */ { const u32 m_ = (u32)(0x9e6018u); eax = (u32)(M32(m_)); }
  /* 009e565e cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5661 je 0x9e5710 */ if (ZF_) goto L_009e5710;
  /* 009e5667 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e566a je 0x9e5726 */ if (ZF_) goto L_009e5726;
  /* 009e5670 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5673 je 0x9e5739 */ if (ZF_) goto L_009e5739;
  /* 009e5679 cmp eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e567c je 0x9e56ac */ if (ZF_) goto L_009e56ac;
  /* 009e567e cmp eax, 5 */ { u32 a_ = eax, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5681 je 0x9e5689 */ if (ZF_) goto L_009e5689;
  /* 009e5683 cmp eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5686 je 0x9e5690 */ if (ZF_) goto L_009e5690;
L_009e5688:;
  /* 009e5688 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e5689:;
  /* 009e5689 mov edi, 0x9e8e00 */ { edi = (u32)(0x9e8e00u); }
  /* 009e568e jmp 0x9e5695 */ goto L_009e5695;
L_009e5690:;
  /* 009e5690 mov edi, 0x9e8e40 */ { edi = (u32)(0x9e8e40u); }
L_009e5695:;
  /* 009e5695 mov ecx, 0x3f */ { ecx = (u32)(0x3fu); }
L_009e569a:;
  /* 009e569a lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009e569b test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e569d je 0x9e56a7 */ if (ZF_) goto L_009e56a7;
  /* 009e569f stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 009e56a0 loop 0x9e569a */ if (--ecx != 0) goto L_009e569a;
  /* 009e56a2 call 0x9e575a */ esp -= 4; M32(esp) = 0x9e56a7u; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e56a2u); RETCHK(0x9e56a7u, 0x9e56a2u); LOADALL;
L_009e56a7:;
  /* 009e56a7 mov byte ptr [edi], 0 */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)(0x0u); }
  /* 009e56aa jmp 0x9e5639 */ goto L_009e5639;
L_009e56ac:;
  /* 009e56ac mov edi, esi */ { edi = (u32)(esi); }
  /* 009e56ae call 0x9e575a */ esp -= 4; M32(esp) = 0x9e56b3u; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e56aeu); RETCHK(0x9e56b3u, 0x9e56aeu); LOADALL;
  /* 009e56b3 mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e56b8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e56ba je 0x9e5639 */ if (ZF_) goto L_009e5639;
  /* 009e56c0 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 009e56c2 cmp ecx, 0x6514b0 */ { u32 a_ = ecx, b_ = 0x6514b0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e56c8 je 0x9e56ff */ if (ZF_) goto L_009e56ff;
  /* 009e56ca cmp ecx, 0x6518e8 */ { u32 a_ = ecx, b_ = 0x6518e8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e56d0 je 0x9e56ff */ if (ZF_) goto L_009e56ff;
  /* 009e56d2 cmp ecx, 0x653410 */ { u32 a_ = ecx, b_ = 0x653410u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e56d8 je 0x9e56ff */ if (ZF_) goto L_009e56ff;
  /* 009e56da cmp ecx, 0x653978 */ { u32 a_ = ecx, b_ = 0x653978u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e56e0 je 0x9e56ff */ if (ZF_) goto L_009e56ff;
  /* 009e56e2 cmp ecx, 0x6505e0 */ { u32 a_ = ecx, b_ = 0x6505e0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e56e8 jne 0x9e5639 */ if (!ZF_) goto L_009e5639;
  /* 009e56ee push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e56ef push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e56f0 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e56f2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e56f3 call 0x51c030 */ esp -= 4; M32(esp) = 0x9e56f8u; SAVEALL; F_0051c030(c); ABI_CHECK(0x51c030u, 0x9e56f3u); RETCHK(0x9e56f8u, 0x9e56f3u); LOADALL;
  /* 009e56f8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e56f9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e56fa jmp 0x9e5639 */ goto L_009e5639;
L_009e56ff:;
  /* 009e56ff push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e5700 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e5701 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e5703 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e5704 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9e5709u; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9e5704u); RETCHK(0x9e5709u, 0x9e5704u); LOADALL;
  /* 009e5709 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e570a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e570b jmp 0x9e5639 */ goto L_009e5639;
L_009e5710:;
  /* 009e5710 mov edi, esi */ { edi = (u32)(esi); }
  /* 009e5712 call 0x9e575a */ esp -= 4; M32(esp) = 0x9e5717u; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e5712u); RETCHK(0x9e5717u, 0x9e5712u); LOADALL;
  /* 009e5717 mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e571c call 0x9e5795 */ esp -= 4; M32(esp) = 0x9e5721u; SAVEALL; F_009e5795(c); ABI_CHECK(0x9e5795u, 0x9e571cu); RETCHK(0x9e5721u, 0x9e571cu); LOADALL;
  /* 009e5721 jmp 0x9e5639 */ goto L_009e5639;
L_009e5726:;
  /* 009e5726 movzx edx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M8(m_)); }
  /* 009e5729 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e572a mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e572f call 0x9e5788 */ esp -= 4; M32(esp) = 0x9e5734u; SAVEALL; F_009e5788(c); ABI_CHECK(0x9e5788u, 0x9e572fu); RETCHK(0x9e5734u, 0x9e572fu); LOADALL;
  /* 009e5734 jmp 0x9e5639 */ goto L_009e5639;
L_009e5739:;
  /* 009e5739 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 009e573b add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e573e mov dword ptr [0x9e6020], eax */ { const u32 m_ = (u32)(0x9e6020u); M32(m_) = (u32)(eax); }
  /* 009e5743 mov dword ptr [0x9e6024], esi */ { const u32 m_ = (u32)(0x9e6024u); M32(m_) = (u32)(esi); }
  /* 009e5749 call 0x9e575a */ esp -= 4; M32(esp) = 0x9e574eu; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e5749u); RETCHK(0x9e574eu, 0x9e5749u); LOADALL;
  /* 009e574e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e574f call 0x9e57d3 */ esp -= 4; M32(esp) = 0x9e5754u; SAVEALL; F_009e57d3(c); ABI_CHECK(0x9e57d3u, 0x9e574fu); RETCHK(0x9e5754u, 0x9e574fu); LOADALL;
  /* 009e5754 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e5755 jmp 0x9e5639 */ goto L_009e5639;
}

void F_009e569a(CPU *c) {
  NATIVE_HOOK(0x9e569au) REGS; LOADALL;
  goto L_009e569a;
L_009e5639:;
  /* 009e5639 cmp esi, dword ptr [0x9e6014] */ { const u32 m_ = (u32)(0x9e6014u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e563f jae 0x9e5688 */ if (!CF_) goto L_009e5688;
  /* 009e5641 movzx eax, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M8(m_)); }
  /* 009e5644 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e5645 mov dword ptr [0x9e6018], eax */ { const u32 m_ = (u32)(0x9e6018u); M32(m_) = (u32)(eax); }
  /* 009e564a call 0x9e5760 */ esp -= 4; M32(esp) = 0x9e564fu; SAVEALL; F_009e5760(c); ABI_CHECK(0x9e5760u, 0x9e564au); RETCHK(0x9e564fu, 0x9e564au); LOADALL;
  /* 009e564f mov dword ptr [0x9e601c], eax */ { const u32 m_ = (u32)(0x9e601cu); M32(m_) = (u32)(eax); }
  /* 009e5654 call 0x9e575a */ esp -= 4; M32(esp) = 0x9e5659u; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e5654u); RETCHK(0x9e5659u, 0x9e5654u); LOADALL;
  /* 009e5659 mov eax, dword ptr [0x9e6018] */ { const u32 m_ = (u32)(0x9e6018u); eax = (u32)(M32(m_)); }
  /* 009e565e cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5661 je 0x9e5710 */ if (ZF_) goto L_009e5710;
  /* 009e5667 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e566a je 0x9e5726 */ if (ZF_) goto L_009e5726;
  /* 009e5670 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5673 je 0x9e5739 */ if (ZF_) goto L_009e5739;
  /* 009e5679 cmp eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e567c je 0x9e56ac */ if (ZF_) goto L_009e56ac;
  /* 009e567e cmp eax, 5 */ { u32 a_ = eax, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5681 je 0x9e5689 */ if (ZF_) goto L_009e5689;
  /* 009e5683 cmp eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5686 je 0x9e5690 */ if (ZF_) goto L_009e5690;
L_009e5688:;
  /* 009e5688 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e5689:;
  /* 009e5689 mov edi, 0x9e8e00 */ { edi = (u32)(0x9e8e00u); }
  /* 009e568e jmp 0x9e5695 */ goto L_009e5695;
L_009e5690:;
  /* 009e5690 mov edi, 0x9e8e40 */ { edi = (u32)(0x9e8e40u); }
L_009e5695:;
  /* 009e5695 mov ecx, 0x3f */ { ecx = (u32)(0x3fu); }
L_009e569a:;
  /* 009e569a lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009e569b test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e569d je 0x9e56a7 */ if (ZF_) goto L_009e56a7;
  /* 009e569f stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 009e56a0 loop 0x9e569a */ if (--ecx != 0) goto L_009e569a;
  /* 009e56a2 call 0x9e575a */ esp -= 4; M32(esp) = 0x9e56a7u; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e56a2u); RETCHK(0x9e56a7u, 0x9e56a2u); LOADALL;
L_009e56a7:;
  /* 009e56a7 mov byte ptr [edi], 0 */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)(0x0u); }
  /* 009e56aa jmp 0x9e5639 */ goto L_009e5639;
L_009e56ac:;
  /* 009e56ac mov edi, esi */ { edi = (u32)(esi); }
  /* 009e56ae call 0x9e575a */ esp -= 4; M32(esp) = 0x9e56b3u; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e56aeu); RETCHK(0x9e56b3u, 0x9e56aeu); LOADALL;
  /* 009e56b3 mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e56b8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e56ba je 0x9e5639 */ if (ZF_) goto L_009e5639;
  /* 009e56c0 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 009e56c2 cmp ecx, 0x6514b0 */ { u32 a_ = ecx, b_ = 0x6514b0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e56c8 je 0x9e56ff */ if (ZF_) goto L_009e56ff;
  /* 009e56ca cmp ecx, 0x6518e8 */ { u32 a_ = ecx, b_ = 0x6518e8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e56d0 je 0x9e56ff */ if (ZF_) goto L_009e56ff;
  /* 009e56d2 cmp ecx, 0x653410 */ { u32 a_ = ecx, b_ = 0x653410u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e56d8 je 0x9e56ff */ if (ZF_) goto L_009e56ff;
  /* 009e56da cmp ecx, 0x653978 */ { u32 a_ = ecx, b_ = 0x653978u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e56e0 je 0x9e56ff */ if (ZF_) goto L_009e56ff;
  /* 009e56e2 cmp ecx, 0x6505e0 */ { u32 a_ = ecx, b_ = 0x6505e0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e56e8 jne 0x9e5639 */ if (!ZF_) goto L_009e5639;
  /* 009e56ee push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e56ef push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e56f0 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e56f2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e56f3 call 0x51c030 */ esp -= 4; M32(esp) = 0x9e56f8u; SAVEALL; F_0051c030(c); ABI_CHECK(0x51c030u, 0x9e56f3u); RETCHK(0x9e56f8u, 0x9e56f3u); LOADALL;
  /* 009e56f8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e56f9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e56fa jmp 0x9e5639 */ goto L_009e5639;
L_009e56ff:;
  /* 009e56ff push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e5700 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e5701 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e5703 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e5704 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9e5709u; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9e5704u); RETCHK(0x9e5709u, 0x9e5704u); LOADALL;
  /* 009e5709 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e570a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e570b jmp 0x9e5639 */ goto L_009e5639;
L_009e5710:;
  /* 009e5710 mov edi, esi */ { edi = (u32)(esi); }
  /* 009e5712 call 0x9e575a */ esp -= 4; M32(esp) = 0x9e5717u; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e5712u); RETCHK(0x9e5717u, 0x9e5712u); LOADALL;
  /* 009e5717 mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e571c call 0x9e5795 */ esp -= 4; M32(esp) = 0x9e5721u; SAVEALL; F_009e5795(c); ABI_CHECK(0x9e5795u, 0x9e571cu); RETCHK(0x9e5721u, 0x9e571cu); LOADALL;
  /* 009e5721 jmp 0x9e5639 */ goto L_009e5639;
L_009e5726:;
  /* 009e5726 movzx edx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M8(m_)); }
  /* 009e5729 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e572a mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e572f call 0x9e5788 */ esp -= 4; M32(esp) = 0x9e5734u; SAVEALL; F_009e5788(c); ABI_CHECK(0x9e5788u, 0x9e572fu); RETCHK(0x9e5734u, 0x9e572fu); LOADALL;
  /* 009e5734 jmp 0x9e5639 */ goto L_009e5639;
L_009e5739:;
  /* 009e5739 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 009e573b add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e573e mov dword ptr [0x9e6020], eax */ { const u32 m_ = (u32)(0x9e6020u); M32(m_) = (u32)(eax); }
  /* 009e5743 mov dword ptr [0x9e6024], esi */ { const u32 m_ = (u32)(0x9e6024u); M32(m_) = (u32)(esi); }
  /* 009e5749 call 0x9e575a */ esp -= 4; M32(esp) = 0x9e574eu; SAVEALL; F_009e575a(c); ABI_CHECK(0x9e575au, 0x9e5749u); RETCHK(0x9e574eu, 0x9e5749u); LOADALL;
  /* 009e574e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e574f call 0x9e57d3 */ esp -= 4; M32(esp) = 0x9e5754u; SAVEALL; F_009e57d3(c); ABI_CHECK(0x9e57d3u, 0x9e574fu); RETCHK(0x9e5754u, 0x9e574fu); LOADALL;
  /* 009e5754 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e5755 jmp 0x9e5639 */ goto L_009e5639;
}

void F_009e575a(CPU *c) {
  NATIVE_HOOK(0x9e575au) REGS; LOADALL;
L_009e575a:;
  /* 009e575a lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009e575b test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e575d jne 0x9e575a */ if (!ZF_) goto L_009e575a;
  /* 009e575f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5760(CPU *c) {
  NATIVE_HOOK(0x9e5760u) REGS; LOADALL;
L_009e5760:;
  /* 009e5760 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e5761 mov ecx, 0x9e6060 */ { ecx = (u32)(0x9e6060u); }
  /* 009e5766 call 0x403060 */ esp -= 4; M32(esp) = 0x9e576bu; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9e5766u); RETCHK(0x9e576bu, 0x9e5766u); LOADALL;
  /* 009e576b push 0x9e6060 */ { u32 v_ = 0x9e6060u; esp -= 4; M32(esp) = v_; }
  /* 009e5770 mov ecx, dword ptr [0x9e6010] */ { const u32 m_ = (u32)(0x9e6010u); ecx = (u32)(M32(m_)); }
  /* 009e5776 call 0x5075d0 */ esp -= 4; M32(esp) = 0x9e577bu; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9e5776u); RETCHK(0x9e577bu, 0x9e5776u); LOADALL;
  /* 009e577b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e577c mov ecx, 0x9e6060 */ { ecx = (u32)(0x9e6060u); }
  /* 009e5781 call 0x43ee60 */ esp -= 4; M32(esp) = 0x9e5786u; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9e5781u); RETCHK(0x9e5786u, 0x9e5781u); LOADALL;
  /* 009e5786 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e5787 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5788(CPU *c) {
  NATIVE_HOOK(0x9e5788u) REGS; LOADALL;
L_009e5788:;
  /* 009e5788 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e578a je 0x9e5794 */ if (ZF_) goto L_009e5794;
  /* 009e578c mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e578e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009e578f mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e5791 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e5794u; SAVEALL; call_ind(c, t_); RETCHK(0x9e5794u, 0x9e5791u); LOADALL; }
L_009e5794:;
  /* 009e5794 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5795(CPU *c) {
  NATIVE_HOOK(0x9e5795u) REGS; LOADALL;
L_009e5795:;
  /* 009e5795 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5797 je 0x9e57c4 */ if (ZF_) goto L_009e57c4;
  /* 009e5799 cmp dword ptr [eax], 0x652dc0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x652dc0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e579f jne 0x9e57c4 */ if (!ZF_) goto L_009e57c4;
  /* 009e57a1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e57a2 mov esi, eax */ { esi = (u32)(eax); }
  /* 009e57a4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e57a5 mov ecx, 0x9e6060 */ { ecx = (u32)(0x9e6060u); }
  /* 009e57aa call 0x403060 */ esp -= 4; M32(esp) = 0x9e57afu; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9e57aau); RETCHK(0x9e57afu, 0x9e57aau); LOADALL;
  /* 009e57af mov eax, 0x9e6060 */ { eax = (u32)(0x9e6060u); }
  /* 009e57b4 call 0x5224b0 */ esp -= 4; M32(esp) = 0x9e57b9u; SAVEALL; F_005224b0(c); ABI_CHECK(0x5224b0u, 0x9e57b4u); RETCHK(0x9e57b9u, 0x9e57b4u); LOADALL;
  /* 009e57b9 mov ecx, 0x9e6060 */ { ecx = (u32)(0x9e6060u); }
  /* 009e57be call 0x43ee60 */ esp -= 4; M32(esp) = 0x9e57c3u; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9e57beu); RETCHK(0x9e57c3u, 0x9e57beu); LOADALL;
  /* 009e57c3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_009e57c4:;
  /* 009e57c4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e57c5(CPU *c) {
  NATIVE_HOOK(0x9e57c5u) REGS; LOADALL;
L_009e57c5:;
  /* 009e57c5 cmp dword ptr [eax + 0x18], 0x10 */ { const u32 m_ = (u32)(eax + 0x18u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e57c9 jb 0x9e57cf */ if (CF_) goto L_009e57cf;
  /* 009e57cb mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e57ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e57cf:;
  /* 009e57cf add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e57d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e57d3(CPU *c) {
  NATIVE_HOOK(0x9e57d3u) REGS; LOADALL;
L_009e57d3:;
  /* 009e57d3 mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e57d8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e57da je 0x9e5861 */ if (ZF_) goto L_009e5861;
  /* 009e57e0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e57e1 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e57e3 mov edx, dword ptr [0x9e6020] */ { const u32 m_ = (u32)(0x9e6020u); edx = (u32)(M32(m_)); }
  /* 009e57e9 call 0x556030 */ esp -= 4; M32(esp) = 0x9e57eeu; SAVEALL; F_00556030(c); ABI_CHECK(0x556030u, 0x9e57e9u); RETCHK(0x9e57eeu, 0x9e57e9u); LOADALL;
  /* 009e57ee mov esi, eax */ { esi = (u32)(eax); }
  /* 009e57f0 call 0x555a00 */ esp -= 4; M32(esp) = 0x9e57f5u; SAVEALL; F_00555a00(c); ABI_CHECK(0x555a00u, 0x9e57f0u); RETCHK(0x9e57f5u, 0x9e57f0u); LOADALL;
  /* 009e57f5 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e57f7 je 0x9e5857 */ if (ZF_) goto L_009e5857;
  /* 009e57f9 add eax, 0x24 */ { u32 a_ = eax, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e57fc call 0x9e57c5 */ esp -= 4; M32(esp) = 0x9e5801u; SAVEALL; F_009e57c5(c); ABI_CHECK(0x9e57c5u, 0x9e57fcu); RETCHK(0x9e5801u, 0x9e57fcu); LOADALL;
  /* 009e5801 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e5802 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9e5807u; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9e5802u); RETCHK(0x9e5807u, 0x9e5802u); LOADALL;
  /* 009e5807 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e5809 mov edx, 1 */ { edx = (u32)(0x1u); }
  /* 009e580e call 0x9e5788 */ esp -= 4; M32(esp) = 0x9e5813u; SAVEALL; F_009e5788(c); ABI_CHECK(0x9e5788u, 0x9e580eu); RETCHK(0x9e5813u, 0x9e580eu); LOADALL;
  /* 009e5813 mov esi, dword ptr [0x9e6024] */ { const u32 m_ = (u32)(0x9e6024u); esi = (u32)(M32(m_)); }
  /* 009e5819 cmp byte ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e581c je 0x9e5860 */ if (ZF_) goto L_009e5860;
  /* 009e581e call 0x9e5760 */ esp -= 4; M32(esp) = 0x9e5823u; SAVEALL; F_009e5760(c); ABI_CHECK(0x9e5760u, 0x9e581eu); RETCHK(0x9e5823u, 0x9e581eu); LOADALL;
  /* 009e5823 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5825 je 0x9e5860 */ if (ZF_) goto L_009e5860;
  /* 009e5827 fld dword ptr [eax + 0x44] */ { const u32 m_ = (u32)(eax + 0x44u); FPUSH((double)MF32(m_)); }
  /* 009e582a fst dword ptr [0x9e6050] */ { const u32 m_ = (u32)(0x9e6050u); MF32(m_) = (float)ST(0); }
  /* 009e5830 fsubr dword ptr [eax + 0x4c] */ { const u32 m_ = (u32)(eax + 0x4cu); ST(0) = FR((double)MF32(m_) - ST(0)); }
  /* 009e5833 fstp dword ptr [0x9e6058] */ { const u32 m_ = (u32)(0x9e6058u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e5839 fld dword ptr [eax + 0x48] */ { const u32 m_ = (u32)(eax + 0x48u); FPUSH((double)MF32(m_)); }
  /* 009e583c fst dword ptr [0x9e6054] */ { const u32 m_ = (u32)(0x9e6054u); MF32(m_) = (float)ST(0); }
  /* 009e5842 fsubr dword ptr [eax + 0x50] */ { const u32 m_ = (u32)(eax + 0x50u); ST(0) = FR((double)MF32(m_) - ST(0)); }
  /* 009e5845 fstp dword ptr [0x9e605c] */ { const u32 m_ = (u32)(0x9e605cu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e584b mov edi, 0x9e6050 */ { edi = (u32)(0x9e6050u); }
  /* 009e5850 call 0x9e5862 */ esp -= 4; M32(esp) = 0x9e5855u; SAVEALL; F_009e5862(c); ABI_CHECK(0x9e5862u, 0x9e5850u); RETCHK(0x9e5855u, 0x9e5850u); LOADALL;
  /* 009e5855 jmp 0x9e5860 */ goto L_009e5860;
L_009e5857:;
  /* 009e5857 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e5859 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e585b call 0x9e5788 */ esp -= 4; M32(esp) = 0x9e5860u; SAVEALL; F_009e5788(c); ABI_CHECK(0x9e5788u, 0x9e585bu); RETCHK(0x9e5860u, 0x9e585bu); LOADALL;
L_009e5860:;
  /* 009e5860 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_009e5861:;
  /* 009e5861 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5862(CPU *c) {
  NATIVE_HOOK(0x9e5862u) REGS; LOADALL;
L_009e5862:;
  /* 009e5862 mov eax, dword ptr [ebx + 0x194] */ { const u32 m_ = (u32)(ebx + 0x194u); eax = (u32)(M32(m_)); }
  /* 009e5868 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e586a je 0x9e590b */ if (ZF_) goto L_009e590b;
  /* 009e5870 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e5873 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5875 je 0x9e590b */ if (ZF_) goto L_009e590b;
  /* 009e587b mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 009e587d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e587f je 0x9e590b */ if (ZF_) goto L_009e590b;
  /* 009e5885 mov ecx, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); ecx = (u32)(M32(m_)); }
  /* 009e5888 mov edx, dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); edx = (u32)(M32(m_)); }
  /* 009e588b test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e588d jle 0x9e590b */ if ((ZF_|LT_)) goto L_009e590b;
  /* 009e588f test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5891 jle 0x9e590b */ if ((ZF_|LT_)) goto L_009e590b;
  /* 009e5893 mov dword ptr [0x9e6028], ecx */ { const u32 m_ = (u32)(0x9e6028u); M32(m_) = (u32)(ecx); }
  /* 009e5899 mov dword ptr [0x9e602c], edx */ { const u32 m_ = (u32)(0x9e602cu); M32(m_) = (u32)(edx); }
  /* 009e589f fld dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e58a2 fidiv dword ptr [0x9e6028] */ { const u32 m_ = (u32)(0x9e6028u); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e58a8 fld dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e58ab fidiv dword ptr [0x9e602c] */ { const u32 m_ = (u32)(0x9e602cu); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e58b1 fcomi st(1) */ { u32 e_ = (EFLAGS_ & ~0x8d5u) | fcomi_fl(ST(0), ST(1)); SETRAW(e_); }
  /* 009e58b3 jbe 0x9e58b7 */ if ((CF_|ZF_)) goto L_009e58b7;
  /* 009e58b5 fxch st(1) */ { double t_ = ST(0); ST(0) = ST(1); ST(1) = t_; }
L_009e58b7:;
  /* 009e58b7 fstp st(1) */ ST(1) = ST(0); FPOP();
  /* 009e58b9 fild dword ptr [0x9e6028] */ { const u32 m_ = (u32)(0x9e6028u); FPUSH((double)(s32)M32(m_)); }
  /* 009e58bf fmul st(1) */ ST(0) = FR(ST(0) * ST(1));
  /* 009e58c1 fild dword ptr [0x9e602c] */ { const u32 m_ = (u32)(0x9e602cu); FPUSH((double)(s32)M32(m_)); }
  /* 009e58c7 fmul st(2) */ ST(0) = FR(ST(0) * ST(2));
  /* 009e58c9 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e58cc fld dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e58cf fsub st(2) */ ST(0) = FR(ST(0) - ST(2));
  /* 009e58d1 fmul dword ptr [0x9e6040] */ { const u32 m_ = (u32)(0x9e6040u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009e58d7 fadd dword ptr [edi] */ { const u32 m_ = (u32)(edi); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e58d9 fst dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); }
  /* 009e58dc fadd st(2) */ ST(0) = FR(ST(0) + ST(2));
  /* 009e58de fstp dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e58e2 fld dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e58e5 fsub st(1) */ ST(0) = FR(ST(0) - ST(1));
  /* 009e58e7 fmul dword ptr [0x9e6040] */ { const u32 m_ = (u32)(0x9e6040u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009e58ed fadd dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e58f0 fst dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); MF32(m_) = (float)ST(0); }
  /* 009e58f4 fadd st(1) */ ST(0) = FR(ST(0) + ST(1));
  /* 009e58f6 fstp dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e58fa fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 009e58fc fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 009e58fe fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 009e5900 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e5902 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e5904 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 009e5905 call dword ptr [eax + 0x1c] */ { const u32 m_ = (u32)(eax + 0x1cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e5908u; SAVEALL; call_ind(c, t_); RETCHK(0x9e5908u, 0x9e5905u); LOADALL; }
  /* 009e5908 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_009e590b:;
  /* 009e590b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e8f00(CPU *c) {
  NATIVE_HOOK(0x9e8f00u) REGS; LOADALL;
L_009e8f00:;
  /* 009e8f00 push dword ptr [ecx + 0x50] */ { const u32 m_ = (u32)(ecx + 0x50u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e8f03 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e8f04 shl dword ptr [ecx + 0x30], 1 */ { const u32 m_ = (u32)(ecx + 0x30u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); M32(m_) = (u32)(r_); } }
  /* 009e8f07 shl dword ptr [ecx + 0x38], 1 */ { const u32 m_ = (u32)(ecx + 0x38u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); M32(m_) = (u32)(r_); } }
  /* 009e8f0a shl dword ptr [ecx + 0x3c], 1 */ { const u32 m_ = (u32)(ecx + 0x3cu); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); M32(m_) = (u32)(r_); } }
  /* 009e8f0d fld dword ptr [ecx + 0x50] */ { const u32 m_ = (u32)(ecx + 0x50u); FPUSH((double)MF32(m_)); }
  /* 009e8f10 fadd st(0) */ ST(0) = FR(ST(0) + ST(0));
  /* 009e8f12 fstp dword ptr [ecx + 0x50] */ { const u32 m_ = (u32)(ecx + 0x50u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e8f15 push dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e8f19 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 009e8f1d add eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e8f1f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e8f20 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 009e8f24 add eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e8f26 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e8f27 push dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e8f2b call 0x528ae0 */ esp -= 4; M32(esp) = 0x9e8f30u; SAVEALL; F_00528ae0(c); ABI_CHECK(0x528ae0u, 0x9e8f2bu); RETCHK(0x9e8f30u, 0x9e8f2bu); LOADALL;
  /* 009e8f30 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e8f31 shr dword ptr [ecx + 0x30], 1 */ { const u32 m_ = (u32)(ecx + 0x30u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); M32(m_) = (u32)(r_); } }
  /* 009e8f34 shr dword ptr [ecx + 0x38], 1 */ { const u32 m_ = (u32)(ecx + 0x38u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); M32(m_) = (u32)(r_); } }
  /* 009e8f37 shr dword ptr [ecx + 0x3c], 1 */ { const u32 m_ = (u32)(ecx + 0x3cu); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); M32(m_) = (u32)(r_); } }
  /* 009e8f3a pop dword ptr [ecx + 0x50] */ { u32 v_ = M32(esp); esp += 4; const u32 m_ = (u32)(ecx + 0x50u); M32(m_) = v_; }
  /* 009e8f3d test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e8f3f je 0x9e8f6a */ if (ZF_) goto L_009e8f6a;
  /* 009e8f41 mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 009e8f45 cmp dword ptr [edx], 0 */ { const u32 m_ = (u32)(edx); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e8f48 je 0x9e8f6d */ if (ZF_) goto L_009e8f6d;
  /* 009e8f4a inc dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e8f4d shr dword ptr [edx + 4], 1 */ { const u32 m_ = (u32)(edx + 0x4u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); M32(m_) = (u32)(r_); } }
  /* 009e8f50 inc dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e8f53 shr dword ptr [edx + 8], 1 */ { const u32 m_ = (u32)(edx + 0x8u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); M32(m_) = (u32)(r_); } }
  /* 009e8f56 mov edx, dword ptr [edx] */ { const u32 m_ = (u32)(edx); edx = (u32)(M32(m_)); }
  /* 009e8f58 cmp dword ptr [edx + 0xc], 2 */ { const u32 m_ = (u32)(edx + 0xcu); u32 a_ = M32(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e8f5c jb 0x9e8f6a */ if (CF_) goto L_009e8f6a;
  /* 009e8f5e cmp dword ptr [edx + 0x10], 2 */ { const u32 m_ = (u32)(edx + 0x10u); u32 a_ = M32(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e8f62 jb 0x9e8f6a */ if (CF_) goto L_009e8f6a;
  /* 009e8f64 shr dword ptr [edx + 0xc], 1 */ { const u32 m_ = (u32)(edx + 0xcu); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); M32(m_) = (u32)(r_); } }
  /* 009e8f67 shr dword ptr [edx + 0x10], 1 */ { const u32 m_ = (u32)(edx + 0x10u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M32(m_); u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); M32(m_) = (u32)(r_); } }
L_009e8f6a:;
  /* 009e8f6a ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
L_009e8f6d:;
  /* 009e8f6d jmp 0x528ae0 */ SAVEALL; F_00528ae0(c); return;
}

void F_10001000(CPU *c) {
  NATIVE_HOOK(0x10001000u) REGS; LOADALL;
L_10001000:;
  /* 10001000 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10001001 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10001003 mov edx, 0 */ { edx = (u32)(0x0u); }
  /* 10001008 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 1000100b mov ecx, 4 */ { ecx = (u32)(0x4u); }
  /* 10001010 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x10001010u); eax = q_; edx = r_; }
  /* 10001012 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10001015 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10001017 test eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001019 je 0x1000102e */ if (ZF_) goto L_1000102e;
L_1000101b:;
  /* 1000101b mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 1000101d xor eax, 0xa8b2c5b6 */ { u32 a_ = eax, b_ = 0xa8b2c5b6u; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10001022 rol eax, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = eax; u32 k_ = n_ % 32u; u32 r_ = k_ ? (((a_ << k_) | (a_ >> (32u - k_))) & 0xffffffffu) : a_; u32 cf_ = r_ & 1u; u32 of_ = ((r_ >> 31) & 1u) ^ (r_ & 1u); u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); eax = (u32)(r_); } }
  /* 10001025 not eax */ { eax = (u32)(~eax & 0xffffffffu); }
  /* 10001027 mov dword ptr [edx], eax */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(eax); }
  /* 10001029 add edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1000102c loop 0x1000101b */ if (--ecx != 0) goto L_1000101b;
L_1000102e:;
  /* 1000102e mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10001031 add eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10001034 sub eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10001036 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001038 je 0x1000104a */ if (ZF_) goto L_1000104a;
  /* 1000103a mov ecx, eax */ { ecx = (u32)(eax); }
L_1000103c:;
  /* 1000103c mov al, byte ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000103e rol al, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = (eax & 0xffu); u32 k_ = n_ % 8u; u32 r_ = k_ ? (((a_ << k_) | (a_ >> (8u - k_))) & 0xffu) : a_; u32 cf_ = r_ & 1u; u32 of_ = ((r_ >> 7) & 1u) ^ (r_ & 1u); u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); } }
  /* 10001041 not al */ { eax = (eax & 0xffffff00u) | ((u32)(~(eax & 0xffu) & 0xffu) & 0xffu); }
  /* 10001043 mov byte ptr [edx], al */ { const u32 m_ = (u32)(edx); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10001045 add edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10001048 loop 0x1000103c */ if (--ecx != 0) goto L_1000103c;
L_1000104a:;
  /* 1000104a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000104b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1000101b(CPU *c) {
  NATIVE_HOOK(0x1000101bu) REGS; LOADALL;
L_1000101b:;
  /* 1000101b mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 1000101d xor eax, 0xa8b2c5b6 */ { u32 a_ = eax, b_ = 0xa8b2c5b6u; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10001022 rol eax, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = eax; u32 k_ = n_ % 32u; u32 r_ = k_ ? (((a_ << k_) | (a_ >> (32u - k_))) & 0xffffffffu) : a_; u32 cf_ = r_ & 1u; u32 of_ = ((r_ >> 31) & 1u) ^ (r_ & 1u); u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); eax = (u32)(r_); } }
  /* 10001025 not eax */ { eax = (u32)(~eax & 0xffffffffu); }
  /* 10001027 mov dword ptr [edx], eax */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(eax); }
  /* 10001029 add edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1000102c loop 0x1000101b */ if (--ecx != 0) goto L_1000101b;
  /* 1000102e mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10001031 add eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10001034 sub eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10001036 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001038 je 0x1000104a */ if (ZF_) goto L_1000104a;
  /* 1000103a mov ecx, eax */ { ecx = (u32)(eax); }
L_1000103c:;
  /* 1000103c mov al, byte ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000103e rol al, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = (eax & 0xffu); u32 k_ = n_ % 8u; u32 r_ = k_ ? (((a_ << k_) | (a_ >> (8u - k_))) & 0xffu) : a_; u32 cf_ = r_ & 1u; u32 of_ = ((r_ >> 7) & 1u) ^ (r_ & 1u); u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); } }
  /* 10001041 not al */ { eax = (eax & 0xffffff00u) | ((u32)(~(eax & 0xffu) & 0xffu) & 0xffu); }
  /* 10001043 mov byte ptr [edx], al */ { const u32 m_ = (u32)(edx); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10001045 add edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10001048 loop 0x1000103c */ if (--ecx != 0) goto L_1000103c;
L_1000104a:;
  /* 1000104a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000104b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1000103c(CPU *c) {
  NATIVE_HOOK(0x1000103cu) REGS; LOADALL;
L_1000103c:;
  /* 1000103c mov al, byte ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000103e rol al, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = (eax & 0xffu); u32 k_ = n_ % 8u; u32 r_ = k_ ? (((a_ << k_) | (a_ >> (8u - k_))) & 0xffu) : a_; u32 cf_ = r_ & 1u; u32 of_ = ((r_ >> 7) & 1u) ^ (r_ & 1u); u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); } }
  /* 10001041 not al */ { eax = (eax & 0xffffff00u) | ((u32)(~(eax & 0xffu) & 0xffu) & 0xffu); }
  /* 10001043 mov byte ptr [edx], al */ { const u32 m_ = (u32)(edx); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10001045 add edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10001048 loop 0x1000103c */ if (--ecx != 0) goto L_1000103c;
  /* 1000104a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000104b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001050(CPU *c) {
  NATIVE_HOOK(0x10001050u) REGS; LOADALL;
L_10001050:;
  /* 10001050 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10001054 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001055 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10001057 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001059 jle 0x100010a2 */ if ((ZF_|LT_)) goto L_100010a2;
  /* 1000105b mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 1000105f push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10001060 mov ebp, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); ebp = (u32)(M32(m_)); }
  /* 10001064 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001065 mov esi, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); esi = (u32)(M32(m_)); }
  /* 10001069 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1000106a lea ebx, [ebx] */ ebx = (u32)((u32)(ebx));
L_10001070:;
  /* 10001070 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10001072 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001074 jle 0x1000108d */ if ((ZF_|LT_)) goto L_1000108d;
  /* 10001076 lea ecx, [edi + edx] */ ecx = (u32)((u32)(edi + edx));
  /* 10001079 lea esp, [esp] */ esp = (u32)((u32)(esp));
L_10001080:;
  /* 10001080 mov bl, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001082 cmp bl, byte ptr [eax + ebp] */ { const u32 m_ = (u32)(eax + ebp); u32 a_ = (ebx & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10001085 jne 0x1000108d */ if (!ZF_) goto L_1000108d;
  /* 10001087 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10001088 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10001089 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000108b jl 0x10001080 */ if (LT_) goto L_10001080;
L_1000108d:;
  /* 1000108d cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000108f je 0x1000109a */ if (ZF_) goto L_1000109a;
  /* 10001091 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10001095 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10001096 cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001098 jl 0x10001070 */ if (LT_) goto L_10001070;
L_1000109a:;
  /* 1000109a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000109b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000109c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000109d lea eax, [edi + edx] */ eax = (u32)((u32)(edi + edx));
  /* 100010a0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100010a1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_100010a2:;
  /* 100010a2 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 100010a6 add eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 100010a8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100010a9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_100010b0(CPU *c) {
  NATIVE_HOOK(0x100010b0u) REGS; LOADALL;
L_100010b0:;
  /* 100010b0 sub esp, 0x88 */ { u32 a_ = esp, b_ = 0x88u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100010b6 mov eax, dword ptr [0x1000a110] */ { const u32 m_ = (u32)(0x1000a110u); eax = (u32)(M32(m_)); }
  /* 100010bb mov dword ptr [esp + 0x84], eax */ { const u32 m_ = (u32)(esp + 0x84u); M32(m_) = (u32)(eax); }
  /* 100010c2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100010c3 call dword ptr [0x10008008] */ { const u32 m_ = (u32)(0x10008008u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100010c9u; SAVEALL; call_ind(c, t_); RETCHK(0x100010c9u, 0x100010c3u); LOADALL; }
  /* 100010c9 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100010cb push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100010cd mov esi, eax */ { esi = (u32)(eax); }
  /* 100010cf lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 100010d3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100010d4 push 0x400 */ { u32 v_ = 0x400u; esp -= 4; M32(esp) = v_; }
  /* 100010d9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100010da push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100010dc push 0x1100 */ { u32 v_ = 0x1100u; esp -= 4; M32(esp) = v_; }
  /* 100010e1 call dword ptr [0x10008004] */ { const u32 m_ = (u32)(0x10008004u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100010e7u; SAVEALL; call_ind(c, t_); RETCHK(0x100010e7u, 0x100010e1u); LOADALL; }
  /* 100010e7 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 100010eb push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100010ec push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100010ed push 0x100080fc */ { u32 v_ = 0x100080fcu; esp -= 4; M32(esp) = v_; }
  /* 100010f2 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 100010f6 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 100010fb push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 100010fc call dword ptr [0x100080d4] */ { const u32 m_ = (u32)(0x100080d4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001102u; SAVEALL; call_ind(c, t_); RETCHK(0x10001102u, 0x100010fcu); LOADALL; }
  /* 10001102 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10001106 add esp, 0x14 */ { u32 a_ = esp, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001109 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000110a call dword ptr [0x10008000] */ { const u32 m_ = (u32)(0x10008000u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001110u; SAVEALL; call_ind(c, t_); RETCHK(0x10001110u, 0x1000110au); LOADALL; }
  /* 10001110 mov ecx, dword ptr [esp + 0x88] */ { const u32 m_ = (u32)(esp + 0x88u); ecx = (u32)(M32(m_)); }
  /* 10001117 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001118 call 0x10006dc5 */ esp -= 4; M32(esp) = 0x1000111du; SAVEALL; F_10006dc5(c); ABI_CHECK(0x10006dc5u, 0x10001118u); RETCHK(0x1000111du, 0x10001118u); LOADALL;
  /* 1000111d add esp, 0x88 */ { u32 a_ = esp, b_ = 0x88u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001123 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001130(CPU *c) {
  NATIVE_HOOK(0x10001130u) REGS; LOADALL;
L_10001130:;
  /* 10001130 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10001134 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001136 jne 0x1000113d */ if (!ZF_) goto L_1000113d;
  /* 10001138 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 1000113a ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_1000113d:;
  /* 1000113d mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001141 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001142 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10001144 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10001146 push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 10001148 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1000114a push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1000114c push 0x80000000 */ { u32 v_ = 0x80000000u; esp -= 4; M32(esp) = v_; }
  /* 10001151 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001152 call dword ptr [0x10008018] */ { const u32 m_ = (u32)(0x10008018u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001158u; SAVEALL; call_ind(c, t_); RETCHK(0x10001158u, 0x10001152u); LOADALL; }
  /* 10001158 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1000115a cmp ebx, -1 */ { u32 a_ = ebx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000115d jne 0x10001165 */ if (!ZF_) goto L_10001165;
  /* 1000115f xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10001161 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10001162 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10001165:;
  /* 10001165 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001166 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10001168 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001169 call dword ptr [0x10008014] */ { const u32 m_ = (u32)(0x10008014u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1000116fu; SAVEALL; call_ind(c, t_); RETCHK(0x1000116fu, 0x10001169u); LOADALL; }
  /* 1000116f mov esi, eax */ { esi = (u32)(eax); }
  /* 10001171 cmp esi, -1 */ { u32 a_ = esi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001174 jne 0x10001184 */ if (!ZF_) goto L_10001184;
  /* 10001176 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001177 call dword ptr [0x10008010] */ { const u32 m_ = (u32)(0x10008010u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1000117du; SAVEALL; call_ind(c, t_); RETCHK(0x1000117du, 0x10001177u); LOADALL; }
  /* 1000117d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000117e xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10001180 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10001181 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10001184:;
  /* 10001184 lea ecx, [esi + 1] */ ecx = (u32)((u32)(esi + 0x1u));
  /* 10001187 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001188 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001189 call 0x10006dd4 */ esp -= 4; M32(esp) = 0x1000118eu; SAVEALL; F_10006dd4(c); ABI_CHECK(0x10006dd4u, 0x10001189u); RETCHK(0x1000118eu, 0x10001189u); LOADALL;
  /* 1000118e add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001191 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10001193 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 10001197 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10001198 mov edi, eax */ { edi = (u32)(eax); }
  /* 1000119a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000119b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000119c mov byte ptr [edi + esi], 0 */ { const u32 m_ = (u32)(edi + esi); M8(m_) = (u8)(0x0u); }
  /* 100011a0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100011a1 mov dword ptr [esp + 0x24], 0 */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(0x0u); }
  /* 100011a9 call dword ptr [0x1000800c] */ { const u32 m_ = (u32)(0x1000800cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100011afu; SAVEALL; call_ind(c, t_); RETCHK(0x100011afu, 0x100011a9u); LOADALL; }
  /* 100011af test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100011b1 jne 0x100011c2 */ if (!ZF_) goto L_100011c2;
  /* 100011b3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100011b4 call dword ptr [0x10008010] */ { const u32 m_ = (u32)(0x10008010u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100011bau; SAVEALL; call_ind(c, t_); RETCHK(0x100011bau, 0x100011b4u); LOADALL; }
  /* 100011ba pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100011bb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100011bc xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 100011be pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100011bf ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_100011c2:;
  /* 100011c2 cmp esi, 5 */ { u32 a_ = esi, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100011c5 jbe 0x100011f7 */ if ((CF_|ZF_)) goto L_100011f7;
  /* 100011c7 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 100011c8 lea ebp, [esi - 5] */ ebp = (u32)((u32)(esi + 0xfffffffbu));
  /* 100011cb cmp ebp, 0x10 */ { u32 a_ = ebp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100011ce jb 0x100011d5 */ if (CF_) goto L_100011d5;
  /* 100011d0 mov ebp, 0x10 */ { ebp = (u32)(0x10u); }
L_100011d5:;
  /* 100011d5 push 5 */ { u32 v_ = 0x5u; esp -= 4; M32(esp) = v_; }
  /* 100011d7 push 0x1000810c */ { u32 v_ = 0x1000810cu; esp -= 4; M32(esp) = v_; }
  /* 100011dc push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 100011dd push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100011de call 0x10001050 */ esp -= 4; M32(esp) = 0x100011e3u; SAVEALL; F_10001050(c); ABI_CHECK(0x10001050u, 0x100011deu); RETCHK(0x100011e3u, 0x100011deu); LOADALL;
  /* 100011e3 add ebp, edi */ { u32 a_ = ebp, b_ = edi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebp = (u32)(r_); }
  /* 100011e5 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100011e8 cmp eax, ebp */ { u32 a_ = eax, b_ = ebp; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100011ea pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 100011eb jne 0x100011f7 */ if (!ZF_) goto L_100011f7;
  /* 100011ed push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100011ee push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100011ef call 0x10001000 */ esp -= 4; M32(esp) = 0x100011f4u; SAVEALL; F_10001000(c); ABI_CHECK(0x10001000u, 0x100011efu); RETCHK(0x100011f4u, 0x100011efu); LOADALL;
  /* 100011f4 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100011f7:;
  /* 100011f7 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100011f8 call dword ptr [0x10008010] */ { const u32 m_ = (u32)(0x10008010u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100011feu; SAVEALL; call_ind(c, t_); RETCHK(0x100011feu, 0x100011f8u); LOADALL; }
  /* 100011fe mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10001202 mov dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edi); }
  /* 10001204 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10001205 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001206 mov al, 1 */ { eax = (eax & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 10001208 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10001209 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10001210(CPU *c) {
  NATIVE_HOOK(0x10001210u) REGS; LOADALL;
L_10001210:;
  /* 10001210 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001214 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001216 je 0x10001221 */ if (ZF_) goto L_10001221;
  /* 10001218 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001219 call 0x10006dda */ esp -= 4; M32(esp) = 0x1000121eu; SAVEALL; F_10006dda(c); ABI_CHECK(0x10006ddau, 0x10001219u); RETCHK(0x1000121eu, 0x10001219u); LOADALL;
  /* 1000121e add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10001221:;
  /* 10001221 mov al, 1 */ { eax = (eax & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 10001223 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10001230(CPU *c) {
  NATIVE_HOOK(0x10001230u) REGS; LOADALL;
L_10001230:;
  /* 10001230 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001240(CPU *c) {
  NATIVE_HOOK(0x10001240u) REGS; LOADALL;
L_10001240:;
  /* 10001240 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10001242 push 0x100072e9 */ { u32 v_ = 0x100072e9u; esp -= 4; M32(esp) = v_; }
  /* 10001247 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1000124d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000124e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10001255 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001256 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001257 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001259 mov dword ptr [esp + 4], esi */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(esi); }
  /* 1000125d mov dword ptr [esi], 0x10008114 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x10008114u); }
  /* 10001263 lea ecx, [esi + 0xc] */ ecx = (u32)((u32)(esi + 0xcu));
  /* 10001266 mov dword ptr [esp + 0x10], 0 */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(0x0u); }
  /* 1000126e call dword ptr [0x1000804c] */ { const u32 m_ = (u32)(0x1000804cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001274u; SAVEALL; call_ind(c, t_); RETCHK(0x10001274u, 0x1000126eu); LOADALL; }
  /* 10001274 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10001276 mov dword ptr [esp + 0x10], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(0xffffffffu); }
  /* 1000127e call dword ptr [0x100080c0] */ { const u32 m_ = (u32)(0x100080c0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001284u; SAVEALL; call_ind(c, t_); RETCHK(0x10001284u, 0x1000127eu); LOADALL; }
  /* 10001284 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10001288 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001289 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10001290 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001293 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_100012a0(CPU *c) {
  NATIVE_HOOK(0x100012a0u) REGS; LOADALL;
L_100012a0:;
  /* 100012a0 cmp dword ptr [ecx + 0x24], 0x10 */ { const u32 m_ = (u32)(ecx + 0x24u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100012a4 jb 0x100012aa */ if (CF_) goto L_100012aa;
  /* 100012a6 mov eax, dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); eax = (u32)(M32(m_)); }
  /* 100012a9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_100012aa:;
  /* 100012aa lea eax, [ecx + 0x10] */ eax = (u32)((u32)(ecx + 0x10u));
  /* 100012ad ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_100012b0(CPU *c) {
  NATIVE_HOOK(0x100012b0u) REGS; LOADALL;
L_100012b0:;
  /* 100012b0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100012b1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100012b3 call 0x10001240 */ esp -= 4; M32(esp) = 0x100012b8u; SAVEALL; F_10001240(c); ABI_CHECK(0x10001240u, 0x100012b3u); RETCHK(0x100012b8u, 0x100012b3u); LOADALL;
  /* 100012b8 test byte ptr [esp + 8], 1 */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100012bd je 0x100012c8 */ if (ZF_) goto L_100012c8;
  /* 100012bf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100012c0 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100012c5u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100012c0u); RETCHK(0x100012c5u, 0x100012c0u); LOADALL;
  /* 100012c5 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100012c8:;
  /* 100012c8 mov eax, esi */ { eax = (u32)(esi); }
  /* 100012ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100012cb ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100012d0(CPU *c) {
  NATIVE_HOOK(0x100012d0u) REGS; LOADALL;
L_100012d0:;
  /* 100012d0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100012d1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100012d3 call 0x100012f0 */ esp -= 4; M32(esp) = 0x100012d8u; SAVEALL; F_100012f0(c); ABI_CHECK(0x100012f0u, 0x100012d3u); RETCHK(0x100012d8u, 0x100012d3u); LOADALL;
  /* 100012d8 test byte ptr [esp + 8], 1 */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100012dd je 0x100012e8 */ if (ZF_) goto L_100012e8;
  /* 100012df push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100012e0 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100012e5u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100012e0u); RETCHK(0x100012e5u, 0x100012e0u); LOADALL;
  /* 100012e5 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100012e8:;
  /* 100012e8 mov eax, esi */ { eax = (u32)(esi); }
  /* 100012ea pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100012eb ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100012f0(CPU *c) {
  NATIVE_HOOK(0x100012f0u) REGS; LOADALL;
L_100012f0:;
  /* 100012f0 mov dword ptr [ecx], 0x1000811c */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x1000811cu); }
  /* 100012f6 jmp 0x10001240 */ SAVEALL; F_10001240(c); return;
}

void F_10001300(CPU *c) {
  NATIVE_HOOK(0x10001300u) REGS; LOADALL;
L_10001300:;
  /* 10001300 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001301 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001303 call 0x10001320 */ esp -= 4; M32(esp) = 0x10001308u; SAVEALL; F_10001320(c); ABI_CHECK(0x10001320u, 0x10001303u); RETCHK(0x10001308u, 0x10001303u); LOADALL;
  /* 10001308 test byte ptr [esp + 8], 1 */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000130d je 0x10001318 */ if (ZF_) goto L_10001318;
  /* 1000130f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001310 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10001315u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10001310u); RETCHK(0x10001315u, 0x10001310u); LOADALL;
  /* 10001315 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10001318:;
  /* 10001318 mov eax, esi */ { eax = (u32)(esi); }
  /* 1000131a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000131b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10001320(CPU *c) {
  NATIVE_HOOK(0x10001320u) REGS; LOADALL;
L_10001320:;
  /* 10001320 mov dword ptr [ecx], 0x10008124 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x10008124u); }
  /* 10001326 jmp 0x10001240 */ SAVEALL; F_10001240(c); return;
}

void F_10001330(CPU *c) {
  NATIVE_HOOK(0x10001330u) REGS; LOADALL;
L_10001330:;
  /* 10001330 mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 10001335 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001350(CPU *c) {
  NATIVE_HOOK(0x10001350u) REGS; LOADALL;
L_10001350:;
  /* 10001350 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10001354 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001358 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001359 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1000135a call dword ptr [0x10008048] */ { const u32 m_ = (u32)(0x10008048u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001360u; SAVEALL; call_ind(c, t_); RETCHK(0x10001360u, 0x1000135au); LOADALL; }
  /* 10001360 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001363 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10001370(CPU *c) {
  NATIVE_HOOK(0x10001370u) REGS; LOADALL;
L_10001370:;
  /* 10001370 mov edx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); edx = (u32)(M32(m_)); }
  /* 10001374 mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 10001376 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001377 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001378 mov esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); esi = (u32)(M32(m_)); }
  /* 1000137b mov dword ptr [edx], esi */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(esi); }
  /* 1000137d mov esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); esi = (u32)(M32(m_)); }
  /* 10001380 mov bl, byte ptr [esi + 0x35] */ { const u32 m_ = (u32)(esi + 0x35u); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001383 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001385 jne 0x1000138a */ if (!ZF_) goto L_1000138a;
  /* 10001387 mov dword ptr [esi + 4], edx */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(edx); }
L_1000138a:;
  /* 1000138a mov esi, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); esi = (u32)(M32(m_)); }
  /* 1000138d mov dword ptr [eax + 4], esi */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(esi); }
  /* 10001390 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001393 cmp edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001396 jne 0x100013a6 */ if (!ZF_) goto L_100013a6;
  /* 10001398 mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 1000139b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000139c mov dword ptr [eax + 8], edx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(edx); }
  /* 1000139f mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 100013a2 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100013a3 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_100013a6:;
  /* 100013a6 mov ecx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 100013a9 cmp edx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100013ac jne 0x100013bc */ if (!ZF_) goto L_100013bc;
  /* 100013ae mov dword ptr [ecx + 8], eax */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(eax); }
  /* 100013b1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100013b2 mov dword ptr [eax + 8], edx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(edx); }
  /* 100013b5 mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 100013b8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100013b9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_100013bc:;
  /* 100013bc mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 100013be pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100013bf mov dword ptr [eax + 8], edx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(edx); }
  /* 100013c2 mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 100013c5 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100013c6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100013d0(CPU *c) {
  NATIVE_HOOK(0x100013d0u) REGS; LOADALL;
L_100013d0:;
  /* 100013d0 mov edx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); edx = (u32)(M32(m_)); }
  /* 100013d4 mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 100013d6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100013d7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100013d8 mov esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); esi = (u32)(M32(m_)); }
  /* 100013db mov dword ptr [edx], esi */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(esi); }
  /* 100013dd mov esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); esi = (u32)(M32(m_)); }
  /* 100013e0 mov bl, byte ptr [esi + 0x2d] */ { const u32 m_ = (u32)(esi + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100013e3 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100013e5 jne 0x100013ea */ if (!ZF_) goto L_100013ea;
  /* 100013e7 mov dword ptr [esi + 4], edx */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(edx); }
L_100013ea:;
  /* 100013ea mov esi, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); esi = (u32)(M32(m_)); }
  /* 100013ed mov dword ptr [eax + 4], esi */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(esi); }
  /* 100013f0 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 100013f3 cmp edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100013f6 jne 0x10001406 */ if (!ZF_) goto L_10001406;
  /* 100013f8 mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 100013fb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100013fc mov dword ptr [eax + 8], edx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(edx); }
  /* 100013ff mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10001402 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10001403 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10001406:;
  /* 10001406 mov ecx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001409 cmp edx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000140c jne 0x1000141c */ if (!ZF_) goto L_1000141c;
  /* 1000140e mov dword ptr [ecx + 8], eax */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(eax); }
  /* 10001411 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001412 mov dword ptr [eax + 8], edx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(edx); }
  /* 10001415 mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10001418 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10001419 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1000141c:;
  /* 1000141c mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1000141e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000141f mov dword ptr [eax + 8], edx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(edx); }
  /* 10001422 mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10001425 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10001426 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10001430(CPU *c) {
  NATIVE_HOOK(0x10001430u) REGS; LOADALL;
L_10001430:;
  /* 10001430 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001434 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10001437 mov dl, byte ptr [ecx + 0x35] */ { const u32 m_ = (u32)(ecx + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000143a test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000143c jne 0x1000144c */ if (!ZF_) goto L_1000144c;
  /* 1000143e mov edi, edi */ { edi = (u32)(edi); }
L_10001440:;
  /* 10001440 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10001442 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10001445 mov dl, byte ptr [ecx + 0x35] */ { const u32 m_ = (u32)(ecx + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001448 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000144a je 0x10001440 */ if (ZF_) goto L_10001440;
L_1000144c:;
  /* 1000144c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001450(CPU *c) {
  NATIVE_HOOK(0x10001450u) REGS; LOADALL;
L_10001450:;
  /* 10001450 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001454 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10001456 mov dl, byte ptr [ecx + 0x35] */ { const u32 m_ = (u32)(ecx + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001459 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000145b jne 0x1000146b */ if (!ZF_) goto L_1000146b;
  /* 1000145d lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_10001460:;
  /* 10001460 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10001462 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10001464 mov dl, byte ptr [ecx + 0x35] */ { const u32 m_ = (u32)(ecx + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001467 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001469 je 0x10001460 */ if (ZF_) goto L_10001460;
L_1000146b:;
  /* 1000146b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001470(CPU *c) {
  NATIVE_HOOK(0x10001470u) REGS; LOADALL;
L_10001470:;
  /* 10001470 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10001472 mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001475 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001477 je 0x1000147f */ if (ZF_) goto L_1000147f;
  /* 10001479 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000147c mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1000147e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1000147f:;
  /* 1000147f mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10001481 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001482 mov bl, byte ptr [edx + 0x35] */ { const u32 m_ = (u32)(edx + 0x35u); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001485 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001487 jne 0x100014a3 */ if (!ZF_) goto L_100014a3;
  /* 10001489 mov eax, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000148c mov bl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000148f test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001491 jne 0x1000149f */ if (!ZF_) goto L_1000149f;
L_10001493:;
  /* 10001493 mov edx, eax */ { edx = (u32)(eax); }
  /* 10001495 mov eax, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); eax = (u32)(M32(m_)); }
  /* 10001498 mov bl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000149b test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000149d je 0x10001493 */ if (ZF_) goto L_10001493;
L_1000149f:;
  /* 1000149f mov dword ptr [ecx], edx */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edx); }
  /* 100014a1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100014a2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_100014a3:;
  /* 100014a3 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 100014a6 mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100014a9 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100014ab jne 0x100014cb */ if (!ZF_) goto L_100014cb;
  /* 100014ad lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_100014b0:;
  /* 100014b0 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 100014b2 cmp edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100014b4 jne 0x100014c2 */ if (!ZF_) goto L_100014c2;
  /* 100014b6 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 100014b8 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 100014bb mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100014be test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100014c0 je 0x100014b0 */ if (ZF_) goto L_100014b0;
L_100014c2:;
  /* 100014c2 mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100014c5 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100014c7 jne 0x100014cb */ if (!ZF_) goto L_100014cb;
  /* 100014c9 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
L_100014cb:;
  /* 100014cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100014cc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_100014d0(CPU *c) {
  NATIVE_HOOK(0x100014d0u) REGS; LOADALL;
L_100014d0:;
  /* 100014d0 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 100014d2 mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100014d5 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100014d7 jne 0x10001526 */ if (!ZF_) goto L_10001526;
  /* 100014d9 mov edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); edx = (u32)(M32(m_)); }
  /* 100014dc push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100014dd mov bl, byte ptr [edx + 0x35] */ { const u32 m_ = (u32)(edx + 0x35u); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100014e0 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100014e2 jne 0x100014ff */ if (!ZF_) goto L_100014ff;
  /* 100014e4 mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 100014e6 mov bl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100014e9 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100014eb jne 0x100014fb */ if (!ZF_) goto L_100014fb;
  /* 100014ed lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_100014f0:;
  /* 100014f0 mov edx, eax */ { edx = (u32)(eax); }
  /* 100014f2 mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 100014f4 mov bl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100014f7 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100014f9 je 0x100014f0 */ if (ZF_) goto L_100014f0;
L_100014fb:;
  /* 100014fb mov dword ptr [ecx], edx */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edx); }
  /* 100014fd pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100014fe ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_100014ff:;
  /* 100014ff mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001502 mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001505 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001507 jne 0x10001523 */ if (!ZF_) goto L_10001523;
  /* 10001509 lea esp, [esp] */ esp = (u32)((u32)(esp));
L_10001510:;
  /* 10001510 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10001512 cmp edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001515 jne 0x10001523 */ if (!ZF_) goto L_10001523;
  /* 10001517 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 10001519 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000151c mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000151f test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001521 je 0x10001510 */ if (ZF_) goto L_10001510;
L_10001523:;
  /* 10001523 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 10001525 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_10001526:;
  /* 10001526 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001530(CPU *c) {
  NATIVE_HOOK(0x10001530u) REGS; LOADALL;
L_10001530:;
  /* 10001530 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001534 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10001537 mov dl, byte ptr [ecx + 0x2d] */ { const u32 m_ = (u32)(ecx + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000153a test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000153c jne 0x1000154c */ if (!ZF_) goto L_1000154c;
  /* 1000153e mov edi, edi */ { edi = (u32)(edi); }
L_10001540:;
  /* 10001540 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10001542 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10001545 mov dl, byte ptr [ecx + 0x2d] */ { const u32 m_ = (u32)(ecx + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001548 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000154a je 0x10001540 */ if (ZF_) goto L_10001540;
L_1000154c:;
  /* 1000154c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001550(CPU *c) {
  NATIVE_HOOK(0x10001550u) REGS; LOADALL;
L_10001550:;
  /* 10001550 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001554 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10001556 mov dl, byte ptr [ecx + 0x2d] */ { const u32 m_ = (u32)(ecx + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001559 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000155b jne 0x1000156b */ if (!ZF_) goto L_1000156b;
  /* 1000155d lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_10001560:;
  /* 10001560 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10001562 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10001564 mov dl, byte ptr [ecx + 0x2d] */ { const u32 m_ = (u32)(ecx + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001567 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001569 je 0x10001560 */ if (ZF_) goto L_10001560;
L_1000156b:;
  /* 1000156b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001570(CPU *c) {
  NATIVE_HOOK(0x10001570u) REGS; LOADALL;
L_10001570:;
  /* 10001570 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10001572 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001575 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001577 je 0x1000157f */ if (ZF_) goto L_1000157f;
  /* 10001579 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000157c mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1000157e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1000157f:;
  /* 1000157f mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10001581 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001582 mov bl, byte ptr [edx + 0x2d] */ { const u32 m_ = (u32)(edx + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001585 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001587 jne 0x100015a3 */ if (!ZF_) goto L_100015a3;
  /* 10001589 mov eax, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000158c mov bl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000158f test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001591 jne 0x1000159f */ if (!ZF_) goto L_1000159f;
L_10001593:;
  /* 10001593 mov edx, eax */ { edx = (u32)(eax); }
  /* 10001595 mov eax, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); eax = (u32)(M32(m_)); }
  /* 10001598 mov bl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000159b test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000159d je 0x10001593 */ if (ZF_) goto L_10001593;
L_1000159f:;
  /* 1000159f mov dword ptr [ecx], edx */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edx); }
  /* 100015a1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100015a2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_100015a3:;
  /* 100015a3 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 100015a6 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100015a9 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100015ab jne 0x100015cb */ if (!ZF_) goto L_100015cb;
  /* 100015ad lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_100015b0:;
  /* 100015b0 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 100015b2 cmp edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100015b4 jne 0x100015c2 */ if (!ZF_) goto L_100015c2;
  /* 100015b6 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 100015b8 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 100015bb mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100015be test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100015c0 je 0x100015b0 */ if (ZF_) goto L_100015b0;
L_100015c2:;
  /* 100015c2 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100015c5 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100015c7 jne 0x100015cb */ if (!ZF_) goto L_100015cb;
  /* 100015c9 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
L_100015cb:;
  /* 100015cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100015cc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_100015d0(CPU *c) {
  NATIVE_HOOK(0x100015d0u) REGS; LOADALL;
L_100015d0:;
  /* 100015d0 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 100015d2 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100015d5 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100015d7 jne 0x10001626 */ if (!ZF_) goto L_10001626;
  /* 100015d9 mov edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); edx = (u32)(M32(m_)); }
  /* 100015dc push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100015dd mov bl, byte ptr [edx + 0x2d] */ { const u32 m_ = (u32)(edx + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100015e0 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100015e2 jne 0x100015ff */ if (!ZF_) goto L_100015ff;
  /* 100015e4 mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 100015e6 mov bl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100015e9 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100015eb jne 0x100015fb */ if (!ZF_) goto L_100015fb;
  /* 100015ed lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_100015f0:;
  /* 100015f0 mov edx, eax */ { edx = (u32)(eax); }
  /* 100015f2 mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 100015f4 mov bl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100015f7 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100015f9 je 0x100015f0 */ if (ZF_) goto L_100015f0;
L_100015fb:;
  /* 100015fb mov dword ptr [ecx], edx */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edx); }
  /* 100015fd pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100015fe ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_100015ff:;
  /* 100015ff mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001602 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001605 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001607 jne 0x10001623 */ if (!ZF_) goto L_10001623;
  /* 10001609 lea esp, [esp] */ esp = (u32)((u32)(esp));
L_10001610:;
  /* 10001610 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10001612 cmp edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001615 jne 0x10001623 */ if (!ZF_) goto L_10001623;
  /* 10001617 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 10001619 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000161c mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000161f test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001621 je 0x10001610 */ if (ZF_) goto L_10001610;
L_10001623:;
  /* 10001623 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 10001625 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_10001626:;
  /* 10001626 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001630(CPU *c) {
  NATIVE_HOOK(0x10001630u) REGS; LOADALL;
L_10001630:;
  /* 10001630 add ecx, 0x10 */ { u32 a_ = ecx, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10001633 jmp dword ptr [0x1000804c] */ { const u32 m_ = (u32)(0x1000804cu); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
}

void F_10001640(CPU *c) {
  NATIVE_HOOK(0x10001640u) REGS; LOADALL;
L_10001640:;
  /* 10001640 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001641 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001643 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10001645 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001647 je 0x10001652 */ if (ZF_) goto L_10001652;
  /* 10001649 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000164a call 0x10006dda */ esp -= 4; M32(esp) = 0x1000164fu; SAVEALL; F_10006dda(c); ABI_CHECK(0x10006ddau, 0x1000164au); RETCHK(0x1000164fu, 0x1000164au); LOADALL;
  /* 1000164f add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10001652:;
  /* 10001652 mov dword ptr [esi], 0 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x0u); }
  /* 10001658 mov dword ptr [esi + 4], 0 */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(0x0u); }
  /* 1000165f mov dword ptr [esi + 8], 0 */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 10001666 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001667 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001670(CPU *c) {
  NATIVE_HOOK(0x10001670u) REGS; LOADALL;
L_10001670:;
  /* 10001670 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001671 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001673 mov dword ptr [esi], 0x1000812c */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x1000812cu); }
  /* 10001679 mov eax, dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); eax = (u32)(M32(m_)); }
  /* 1000167c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000167e je 0x10001689 */ if (ZF_) goto L_10001689;
  /* 10001680 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001681 call 0x10006dda */ esp -= 4; M32(esp) = 0x10001686u; SAVEALL; F_10006dda(c); ABI_CHECK(0x10006ddau, 0x10001681u); RETCHK(0x10001686u, 0x10001681u); LOADALL;
  /* 10001686 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10001689:;
  /* 10001689 mov dword ptr [esi + 0x3c], 0 */ { const u32 m_ = (u32)(esi + 0x3cu); M32(m_) = (u32)(0x0u); }
  /* 10001690 mov dword ptr [esi + 0x40], 0 */ { const u32 m_ = (u32)(esi + 0x40u); M32(m_) = (u32)(0x0u); }
  /* 10001697 mov dword ptr [esi + 0x44], 0 */ { const u32 m_ = (u32)(esi + 0x44u); M32(m_) = (u32)(0x0u); }
  /* 1000169e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 100016a0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100016a1 jmp 0x10003af0 */ SAVEALL; F_10003af0(c); return;
}

void F_100016b0(CPU *c) {
  NATIVE_HOOK(0x100016b0u) REGS; LOADALL;
L_100016b0:;
  /* 100016b0 mov eax, dword ptr [ecx + 0x14] */ { const u32 m_ = (u32)(ecx + 0x14u); eax = (u32)(M32(m_)); }
  /* 100016b3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_100016c0(CPU *c) {
  NATIVE_HOOK(0x100016c0u) REGS; LOADALL;
L_100016c0:;
  /* 100016c0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100016c1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100016c3 call 0x10001670 */ esp -= 4; M32(esp) = 0x100016c8u; SAVEALL; F_10001670(c); ABI_CHECK(0x10001670u, 0x100016c3u); RETCHK(0x100016c8u, 0x100016c3u); LOADALL;
  /* 100016c8 test byte ptr [esp + 8], 1 */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100016cd je 0x100016d8 */ if (ZF_) goto L_100016d8;
  /* 100016cf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100016d0 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100016d5u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100016d0u); RETCHK(0x100016d5u, 0x100016d0u); LOADALL;
  /* 100016d5 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100016d8:;
  /* 100016d8 mov eax, esi */ { eax = (u32)(esi); }
  /* 100016da pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100016db ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100016e0(CPU *c) {
  NATIVE_HOOK(0x100016e0u) REGS; LOADALL;
L_100016e0:;
  /* 100016e0 mov eax, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); eax = (u32)(M32(m_)); }
  /* 100016e3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100016e4 mov esi, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); esi = (u32)(M32(m_)); }
  /* 100016e7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100016e8 mov edi, eax */ { edi = (u32)(eax); }
  /* 100016ea mov al, byte ptr [esi + 0x35] */ { const u32 m_ = (u32)(esi + 0x35u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100016ed test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100016ef jne 0x10001720 */ if (!ZF_) goto L_10001720;
  /* 100016f1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100016f2 mov ebx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebx = (u32)(M32(m_)); }
  /* 100016f6 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 100016f7 mov ebp, dword ptr [0x10008048] */ { const u32 m_ = (u32)(0x10008048u); ebp = (u32)(M32(m_)); }
  /* 100016fd lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_10001700:;
  /* 10001700 lea eax, [esi + 0xc] */ eax = (u32)((u32)(esi + 0xcu));
  /* 10001703 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001704 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001705 call ebp */ { u32 t_ = ebp; esp -= 4; M32(esp) = 0x10001707u; SAVEALL; call_ind(c, t_); RETCHK(0x10001707u, 0x10001705u); LOADALL; }
  /* 10001707 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000170a test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000170c je 0x10001713 */ if (ZF_) goto L_10001713;
  /* 1000170e mov esi, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); esi = (u32)(M32(m_)); }
  /* 10001711 jmp 0x10001717 */ goto L_10001717;
L_10001713:;
  /* 10001713 mov edi, esi */ { edi = (u32)(esi); }
  /* 10001715 mov esi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); esi = (u32)(M32(m_)); }
L_10001717:;
  /* 10001717 mov al, byte ptr [esi + 0x35] */ { const u32 m_ = (u32)(esi + 0x35u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000171a test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000171c je 0x10001700 */ if (ZF_) goto L_10001700;
  /* 1000171e pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000171f pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_10001720:;
  /* 10001720 mov eax, edi */ { eax = (u32)(edi); }
  /* 10001722 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10001723 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001724 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10001730(CPU *c) {
  NATIVE_HOOK(0x10001730u) REGS; LOADALL;
L_10001730:;
  /* 10001730 mov edx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); edx = (u32)(M32(m_)); }
  /* 10001734 mov eax, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); eax = (u32)(M32(m_)); }
  /* 10001737 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001738 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001739 mov esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); esi = (u32)(M32(m_)); }
  /* 1000173b mov dword ptr [edx + 8], esi */ { const u32 m_ = (u32)(edx + 0x8u); M32(m_) = (u32)(esi); }
  /* 1000173e mov esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); esi = (u32)(M32(m_)); }
  /* 10001740 mov bl, byte ptr [esi + 0x35] */ { const u32 m_ = (u32)(esi + 0x35u); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001743 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001745 jne 0x1000174a */ if (!ZF_) goto L_1000174a;
  /* 10001747 mov dword ptr [esi + 4], edx */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(edx); }
L_1000174a:;
  /* 1000174a mov esi, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); esi = (u32)(M32(m_)); }
  /* 1000174d mov dword ptr [eax + 4], esi */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(esi); }
  /* 10001750 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001753 cmp edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001756 jne 0x10001765 */ if (!ZF_) goto L_10001765;
  /* 10001758 mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 1000175b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000175c mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 1000175e mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10001761 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10001762 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10001765:;
  /* 10001765 mov ecx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001768 cmp edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000176a jne 0x10001778 */ if (!ZF_) goto L_10001778;
  /* 1000176c mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1000176e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000176f mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 10001771 mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10001774 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10001775 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10001778:;
  /* 10001778 mov dword ptr [ecx + 8], eax */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(eax); }
  /* 1000177b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000177c mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 1000177e mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10001781 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10001782 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10001790(CPU *c) {
  NATIVE_HOOK(0x10001790u) REGS; LOADALL;
L_10001790:;
  /* 10001790 mov edx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); edx = (u32)(M32(m_)); }
  /* 10001794 mov eax, dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); eax = (u32)(M32(m_)); }
  /* 10001797 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001798 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001799 mov esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); esi = (u32)(M32(m_)); }
  /* 1000179b mov dword ptr [edx + 8], esi */ { const u32 m_ = (u32)(edx + 0x8u); M32(m_) = (u32)(esi); }
  /* 1000179e mov esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); esi = (u32)(M32(m_)); }
  /* 100017a0 mov bl, byte ptr [esi + 0x2d] */ { const u32 m_ = (u32)(esi + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100017a3 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100017a5 jne 0x100017aa */ if (!ZF_) goto L_100017aa;
  /* 100017a7 mov dword ptr [esi + 4], edx */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(edx); }
L_100017aa:;
  /* 100017aa mov esi, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); esi = (u32)(M32(m_)); }
  /* 100017ad mov dword ptr [eax + 4], esi */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(esi); }
  /* 100017b0 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 100017b3 cmp edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100017b6 jne 0x100017c5 */ if (!ZF_) goto L_100017c5;
  /* 100017b8 mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 100017bb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100017bc mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 100017be mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 100017c1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100017c2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_100017c5:;
  /* 100017c5 mov ecx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 100017c8 cmp edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100017ca jne 0x100017d8 */ if (!ZF_) goto L_100017d8;
  /* 100017cc mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 100017ce pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100017cf mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 100017d1 mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 100017d4 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100017d5 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_100017d8:;
  /* 100017d8 mov dword ptr [ecx + 8], eax */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(eax); }
  /* 100017db pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100017dc mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 100017de mov dword ptr [edx + 4], eax */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(eax); }
  /* 100017e1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100017e2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100017f0(CPU *c) {
  NATIVE_HOOK(0x100017f0u) REGS; LOADALL;
L_100017f0:;
  /* 100017f0 push 0x38 */ { u32 v_ = 0x38u; esp -= 4; M32(esp) = v_; }
  /* 100017f2 call 0x10006e4c */ esp -= 4; M32(esp) = 0x100017f7u; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x100017f2u); RETCHK(0x100017f7u, 0x100017f2u); LOADALL;
  /* 100017f7 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100017fa test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100017fc je 0x10001804 */ if (ZF_) goto L_10001804;
  /* 100017fe mov dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x0u); }
L_10001804:;
  /* 10001804 lea ecx, [eax + 4] */ ecx = (u32)((u32)(eax + 0x4u));
  /* 10001807 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001809 je 0x10001811 */ if (ZF_) goto L_10001811;
  /* 1000180b mov dword ptr [ecx], 0 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x0u); }
L_10001811:;
  /* 10001811 lea ecx, [eax + 8] */ ecx = (u32)((u32)(eax + 0x8u));
  /* 10001814 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001816 je 0x1000181e */ if (ZF_) goto L_1000181e;
  /* 10001818 mov dword ptr [ecx], 0 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x0u); }
L_1000181e:;
  /* 1000181e mov byte ptr [eax + 0x34], 1 */ { const u32 m_ = (u32)(eax + 0x34u); M8(m_) = (u8)(0x1u); }
  /* 10001822 mov byte ptr [eax + 0x35], 0 */ { const u32 m_ = (u32)(eax + 0x35u); M8(m_) = (u8)(0x0u); }
  /* 10001826 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001830(CPU *c) {
  NATIVE_HOOK(0x10001830u) REGS; LOADALL;
L_10001830:;
  /* 10001830 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10001831 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10001833 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10001835 push 0x100072d1 */ { u32 v_ = 0x100072d1u; esp -= 4; M32(esp) = v_; }
  /* 1000183a mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10001840 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001841 mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10001848 sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000184b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1000184c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000184d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000184e mov dword ptr [ebp - 0x10], esp */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); M32(m_) = (u32)(esp); }
  /* 10001851 push 0x30 */ { u32 v_ = 0x30u; esp -= 4; M32(esp) = v_; }
  /* 10001853 call 0x10006e4c */ esp -= 4; M32(esp) = 0x10001858u; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x10001853u); RETCHK(0x10001858u, 0x10001853u); LOADALL;
  /* 10001858 mov esi, eax */ { esi = (u32)(eax); }
  /* 1000185a add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000185d mov dword ptr [ebp - 0x14], esi */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(esi); }
  /* 10001860 mov dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x0u); }
  /* 10001867 mov dword ptr [ebp - 0x18], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esi); }
  /* 1000186a test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000186c mov byte ptr [ebp - 4], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M8(m_) = (u8)(0x1u); }
  /* 10001870 je 0x100018a2 */ if (ZF_) goto L_100018a2;
  /* 10001872 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10001875 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10001878 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 1000187b mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 1000187d mov eax, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10001880 mov dword ptr [esi + 4], ecx */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10001883 mov dword ptr [esi + 8], edx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(edx); }
  /* 10001886 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10001888 add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1000188b mov dword ptr [esi + 0xc], ecx */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(ecx); }
  /* 1000188e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000188f lea ecx, [esi + 0x10] */ ecx = (u32)((u32)(esi + 0x10u));
  /* 10001892 call dword ptr [0x1000803c] */ { const u32 m_ = (u32)(0x1000803cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001898u; SAVEALL; call_ind(c, t_); RETCHK(0x10001898u, 0x10001892u); LOADALL; }
  /* 10001898 mov dl, byte ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000189b mov byte ptr [esi + 0x2c], dl */ { const u32 m_ = (u32)(esi + 0x2cu); M8(m_) = (u8)((edx & 0xffu)); }
  /* 1000189e mov byte ptr [esi + 0x2d], 0 */ { const u32 m_ = (u32)(esi + 0x2du); M8(m_) = (u8)(0x0u); }
L_100018a2:;
  /* 100018a2 mov ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 100018a5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100018a6 mov eax, esi */ { eax = (u32)(esi); }
  /* 100018a8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100018a9 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100018b0 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100018b1 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 100018b3 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 100018b4 ret 0x14 */ c->popped = M32(esp); esp += 24u; SAVEALL; return;
}

void F_100018b7(CPU *c) {
  NATIVE_HOOK(0x100018b7u) REGS; LOADALL;
L_100018b7:;
  /* 100018b7 mov eax, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 100018ba push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100018bb call 0x10006e46 */ esp -= 4; M32(esp) = 0x100018c0u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100018bbu); RETCHK(0x100018c0u, 0x100018bbu); LOADALL;
  /* 100018c0 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100018c3 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100018c5 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100018c7 call 0x10006e40 */ { SAVEALL; rt_throw(c, 0x100080c4u); }
  /* 100018cc int3 */ TRAP(0x100018ccu, "int3");
}

void F_100018d0(CPU *c) {
  NATIVE_HOOK(0x100018d0u) REGS; LOADALL;
L_100018d0:;
  /* 100018d0 push 0x30 */ { u32 v_ = 0x30u; esp -= 4; M32(esp) = v_; }
  /* 100018d2 call 0x10006e4c */ esp -= 4; M32(esp) = 0x100018d7u; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x100018d2u); RETCHK(0x100018d7u, 0x100018d2u); LOADALL;
  /* 100018d7 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100018da test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100018dc je 0x100018e4 */ if (ZF_) goto L_100018e4;
  /* 100018de mov dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x0u); }
L_100018e4:;
  /* 100018e4 lea ecx, [eax + 4] */ ecx = (u32)((u32)(eax + 0x4u));
  /* 100018e7 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100018e9 je 0x100018f1 */ if (ZF_) goto L_100018f1;
  /* 100018eb mov dword ptr [ecx], 0 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x0u); }
L_100018f1:;
  /* 100018f1 lea ecx, [eax + 8] */ ecx = (u32)((u32)(eax + 0x8u));
  /* 100018f4 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100018f6 je 0x100018fe */ if (ZF_) goto L_100018fe;
  /* 100018f8 mov dword ptr [ecx], 0 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x0u); }
L_100018fe:;
  /* 100018fe mov byte ptr [eax + 0x2c], 1 */ { const u32 m_ = (u32)(eax + 0x2cu); M8(m_) = (u8)(0x1u); }
  /* 10001902 mov byte ptr [eax + 0x2d], 0 */ { const u32 m_ = (u32)(eax + 0x2du); M8(m_) = (u8)(0x0u); }
  /* 10001906 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001910(CPU *c) {
  NATIVE_HOOK(0x10001910u) REGS; LOADALL;
L_10001910:;
  /* 10001910 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001911 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001912 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001913 mov edi, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edi = (u32)(M32(m_)); }
  /* 10001917 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001918 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1000191a call 0x100016e0 */ esp -= 4; M32(esp) = 0x1000191fu; SAVEALL; F_100016e0(c); ABI_CHECK(0x100016e0u, 0x1000191au); RETCHK(0x1000191fu, 0x1000191au); LOADALL;
  /* 1000191f cmp eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001922 mov dword ptr [esp + 0x14], eax */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(eax); }
  /* 10001926 je 0x1000194c */ if (ZF_) goto L_1000194c;
  /* 10001928 add eax, 0xc */ { u32 a_ = eax, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1000192b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000192c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000192d call dword ptr [0x10008048] */ { const u32 m_ = (u32)(0x10008048u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001933u; SAVEALL; call_ind(c, t_); RETCHK(0x10001933u, 0x1000192du); LOADALL; }
  /* 10001933 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001936 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001938 jne 0x1000194c */ if (!ZF_) goto L_1000194c;
  /* 1000193a lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 1000193e mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10001940 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10001944 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10001945 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10001947 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001948 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10001949 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_1000194c:;
  /* 1000194c mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000194f mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 10001953 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10001957 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10001959 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 1000195d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000195e mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10001960 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001961 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10001962 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10001970(CPU *c) {
  NATIVE_HOOK(0x10001970u) REGS; LOADALL;
L_10001970:;
  /* 10001970 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001971 mov edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edx = (u32)(M32(m_)); }
  /* 10001974 mov eax, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001977 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001978 mov bl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000197b test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000197d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000197e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000197f mov edi, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); edi = (u32)(M32(m_)); }
  /* 10001983 jne 0x1000199c */ if (!ZF_) goto L_1000199c;
  /* 10001985 mov esi, dword ptr [edi] */ { const u32 m_ = (u32)(edi); esi = (u32)(M32(m_)); }
L_10001987:;
  /* 10001987 cmp dword ptr [eax + 0xc], esi */ { const u32 m_ = (u32)(eax + 0xcu); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000198a jae 0x10001991 */ if (!CF_) goto L_10001991;
  /* 1000198c mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000198f jmp 0x10001995 */ goto L_10001995;
L_10001991:;
  /* 10001991 mov edx, eax */ { edx = (u32)(eax); }
  /* 10001993 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
L_10001995:;
  /* 10001995 mov bl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001998 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000199a je 0x10001987 */ if (ZF_) goto L_10001987;
L_1000199c:;
  /* 1000199c mov eax, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000199f cmp edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100019a1 mov dword ptr [esp + 0x18], edx */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(edx); }
  /* 100019a5 je 0x100019c1 */ if (ZF_) goto L_100019c1;
  /* 100019a7 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 100019a9 cmp ecx, dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100019ac jb 0x100019c1 */ if (CF_) goto L_100019c1;
  /* 100019ae lea eax, [esp + 0x18] */ eax = (u32)((u32)(esp + 0x18u));
  /* 100019b2 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 100019b4 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 100019b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100019b9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100019ba mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 100019bc pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100019bd pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 100019be ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_100019c1:;
  /* 100019c1 mov dword ptr [esp + 0xc], eax */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(eax); }
  /* 100019c5 lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 100019c9 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 100019cb mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 100019cf pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100019d0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100019d1 mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 100019d3 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100019d4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 100019d5 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_100019e0(CPU *c) {
  NATIVE_HOOK(0x100019e0u) REGS; LOADALL;
L_100019e0:;
  /* 100019e0 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 100019e6 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 100019e8 push 0x100073d2 */ { u32 v_ = 0x100073d2u; esp -= 4; M32(esp) = v_; }
  /* 100019ed push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100019ee mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 100019f5 sub esp, 0x44 */ { u32 a_ = esp, b_ = 0x44u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100019f8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100019f9 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 100019fb cmp dword ptr [edi + 8], 0x7fffffe */ { const u32 m_ = (u32)(edi + 0x8u); u32 a_ = M32(m_), b_ = 0x7fffffeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001a02 jb 0x10001a5d */ if (CF_) goto L_10001a5d;
  /* 10001a04 push 0x10008144 */ { u32 v_ = 0x10008144u; esp -= 4; M32(esp) = v_; }
  /* 10001a09 lea ecx, [esp + 8] */ ecx = (u32)((u32)(esp + 0x8u));
  /* 10001a0d call dword ptr [0x10008050] */ { const u32 m_ = (u32)(0x10008050u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001a13u; SAVEALL; call_ind(c, t_); RETCHK(0x10001a13u, 0x10001a0du); LOADALL; }
  /* 10001a13 lea ecx, [esp + 0x20] */ ecx = (u32)((u32)(esp + 0x20u));
  /* 10001a17 mov dword ptr [esp + 0x50], 0 */ { const u32 m_ = (u32)(esp + 0x50u); M32(m_) = (u32)(0x0u); }
  /* 10001a1f call dword ptr [0x100080bc] */ { const u32 m_ = (u32)(0x100080bcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001a25u; SAVEALL; call_ind(c, t_); RETCHK(0x10001a25u, 0x10001a1fu); LOADALL; }
  /* 10001a25 lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 10001a29 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001a2a lea ecx, [esp + 0x30] */ ecx = (u32)((u32)(esp + 0x30u));
  /* 10001a2e mov byte ptr [esp + 0x54], 1 */ { const u32 m_ = (u32)(esp + 0x54u); M8(m_) = (u8)(0x1u); }
  /* 10001a33 mov dword ptr [esp + 0x24], 0x10008114 */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(0x10008114u); }
  /* 10001a3b call dword ptr [0x1000803c] */ { const u32 m_ = (u32)(0x1000803cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001a41u; SAVEALL; call_ind(c, t_); RETCHK(0x10001a41u, 0x10001a3bu); LOADALL; }
  /* 10001a41 push 0x10008bc0 */ { u32 v_ = 0x10008bc0u; esp -= 4; M32(esp) = v_; }
  /* 10001a46 lea ecx, [esp + 0x24] */ ecx = (u32)((u32)(esp + 0x24u));
  /* 10001a4a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001a4b mov byte ptr [esp + 0x58], 0 */ { const u32 m_ = (u32)(esp + 0x58u); M8(m_) = (u8)(0x0u); }
  /* 10001a50 mov dword ptr [esp + 0x28], 0x1000811c */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(0x1000811cu); }
  /* 10001a58 call 0x10006e40 */ { SAVEALL; rt_throw(c, 0x100080c4u); }
L_10001a5d:;
  /* 10001a5d mov edx, dword ptr [esp + 0x64] */ { const u32 m_ = (u32)(esp + 0x64u); edx = (u32)(M32(m_)); }
  /* 10001a61 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001a64 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001a65 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001a66 mov esi, dword ptr [esp + 0x68] */ { const u32 m_ = (u32)(esp + 0x68u); esi = (u32)(M32(m_)); }
  /* 10001a6a push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10001a6c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10001a6d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001a6e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001a6f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001a70 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10001a72 call 0x10001830 */ esp -= 4; M32(esp) = 0x10001a77u; SAVEALL; F_10001830(c); ABI_CHECK(0x10001830u, 0x10001a72u); RETCHK(0x10001a77u, 0x10001a72u); LOADALL;
  /* 10001a77 mov ebx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10001a7a mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10001a7c mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001a7f inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10001a80 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001a82 mov dword ptr [esp + 0x6c], ecx */ { const u32 m_ = (u32)(esp + 0x6cu); M32(m_) = (u32)(ecx); }
  /* 10001a86 mov dword ptr [edi + 8], ebx */ { const u32 m_ = (u32)(edi + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10001a89 jne 0x10001a9b */ if (!ZF_) goto L_10001a9b;
  /* 10001a8b mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10001a8e mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001a91 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10001a93 mov edx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); edx = (u32)(M32(m_)); }
  /* 10001a96 mov dword ptr [edx + 8], ecx */ { const u32 m_ = (u32)(edx + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10001a99 jmp 0x10001abe */ goto L_10001abe;
L_10001a9b:;
  /* 10001a9b mov al, byte ptr [esp + 0x64] */ { const u32 m_ = (u32)(esp + 0x64u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001a9f test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001aa1 je 0x10001ab0 */ if (ZF_) goto L_10001ab0;
  /* 10001aa3 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 10001aa5 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001aa8 cmp esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001aaa jne 0x10001abe */ if (!ZF_) goto L_10001abe;
  /* 10001aac mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10001aae jmp 0x10001abe */ goto L_10001abe;
L_10001ab0:;
  /* 10001ab0 mov dword ptr [esi + 8], ecx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10001ab3 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001ab6 cmp esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001ab9 jne 0x10001abe */ if (!ZF_) goto L_10001abe;
  /* 10001abb mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
L_10001abe:;
  /* 10001abe mov edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edx = (u32)(M32(m_)); }
  /* 10001ac1 cmp byte ptr [edx + 0x2c], 0 */ { const u32 m_ = (u32)(edx + 0x2cu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10001ac5 lea eax, [ecx + 4] */ eax = (u32)((u32)(ecx + 0x4u));
  /* 10001ac8 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001aca mov bl, 1 */ { ebx = (ebx & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 10001acc jne 0x10001b77 */ if (!ZF_) goto L_10001b77;
  /* 10001ad2 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
L_10001ad3:;
  /* 10001ad3 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10001ad5 mov ebp, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ebp = (u32)(M32(m_)); }
  /* 10001ad8 mov edx, dword ptr [ebp] */ { const u32 m_ = (u32)(ebp); edx = (u32)(M32(m_)); }
  /* 10001adb cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001add jne 0x10001b2f */ if (!ZF_) goto L_10001b2f;
  /* 10001adf mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10001ae2 cmp byte ptr [edx + 0x2c], 0 */ { const u32 m_ = (u32)(edx + 0x2cu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10001ae6 jne 0x10001b00 */ if (!ZF_) goto L_10001b00;
L_10001ae8:;
  /* 10001ae8 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10001aea mov byte ptr [ecx + 0x2c], bl */ { const u32 m_ = (u32)(ecx + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10001aed mov byte ptr [edx + 0x2c], bl */ { const u32 m_ = (u32)(edx + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10001af0 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10001af2 mov ecx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001af5 mov byte ptr [ecx + 0x2c], 0 */ { const u32 m_ = (u32)(ecx + 0x2cu); M8(m_) = (u8)(0x0u); }
  /* 10001af9 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10001afb mov esi, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); esi = (u32)(M32(m_)); }
  /* 10001afe jmp 0x10001b61 */ goto L_10001b61;
L_10001b00:;
  /* 10001b00 cmp esi, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001b03 jne 0x10001b0f */ if (!ZF_) goto L_10001b0f;
  /* 10001b05 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001b07 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001b08 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10001b0a call 0x10001790 */ esp -= 4; M32(esp) = 0x10001b0fu; SAVEALL; F_10001790(c); ABI_CHECK(0x10001790u, 0x10001b0au); RETCHK(0x10001b0fu, 0x10001b0au); LOADALL;
L_10001b0f:;
  /* 10001b0f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001b12 mov byte ptr [eax + 0x2c], bl */ { const u32 m_ = (u32)(eax + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10001b15 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001b18 mov edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edx = (u32)(M32(m_)); }
  /* 10001b1b mov byte ptr [edx + 0x2c], 0 */ { const u32 m_ = (u32)(edx + 0x2cu); M8(m_) = (u8)(0x0u); }
  /* 10001b1f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001b22 mov ecx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001b25 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001b26 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10001b28 call 0x100013d0 */ esp -= 4; M32(esp) = 0x10001b2du; SAVEALL; F_100013d0(c); ABI_CHECK(0x100013d0u, 0x10001b28u); RETCHK(0x10001b2du, 0x10001b28u); LOADALL;
  /* 10001b2d jmp 0x10001b61 */ goto L_10001b61;
L_10001b2f:;
  /* 10001b2f cmp byte ptr [edx + 0x2c], 0 */ { const u32 m_ = (u32)(edx + 0x2cu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10001b33 je 0x10001ae8 */ if (ZF_) goto L_10001ae8;
  /* 10001b35 cmp esi, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001b37 jne 0x10001b43 */ if (!ZF_) goto L_10001b43;
  /* 10001b39 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001b3b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001b3c mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10001b3e call 0x100013d0 */ esp -= 4; M32(esp) = 0x10001b43u; SAVEALL; F_100013d0(c); ABI_CHECK(0x100013d0u, 0x10001b3eu); RETCHK(0x10001b43u, 0x10001b3eu); LOADALL;
L_10001b43:;
  /* 10001b43 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001b46 mov byte ptr [eax + 0x2c], bl */ { const u32 m_ = (u32)(eax + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10001b49 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001b4c mov edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edx = (u32)(M32(m_)); }
  /* 10001b4f mov byte ptr [edx + 0x2c], 0 */ { const u32 m_ = (u32)(edx + 0x2cu); M8(m_) = (u8)(0x0u); }
  /* 10001b53 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001b56 mov ecx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001b59 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001b5a mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10001b5c call 0x10001790 */ esp -= 4; M32(esp) = 0x10001b61u; SAVEALL; F_10001790(c); ABI_CHECK(0x10001790u, 0x10001b5cu); RETCHK(0x10001b61u, 0x10001b5cu); LOADALL;
L_10001b61:;
  /* 10001b61 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 10001b64 mov cl, byte ptr [edx + 0x2c] */ { const u32 m_ = (u32)(edx + 0x2cu); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001b67 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001b69 lea eax, [esi + 4] */ eax = (u32)((u32)(esi + 0x4u));
  /* 10001b6c je 0x10001ad3 */ if (ZF_) goto L_10001ad3;
  /* 10001b72 mov ecx, dword ptr [esp + 0x70] */ { const u32 m_ = (u32)(esp + 0x70u); ecx = (u32)(M32(m_)); }
  /* 10001b76 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
L_10001b77:;
  /* 10001b77 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001b7a mov edx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); edx = (u32)(M32(m_)); }
  /* 10001b7d mov eax, dword ptr [esp + 0x60] */ { const u32 m_ = (u32)(esp + 0x60u); eax = (u32)(M32(m_)); }
  /* 10001b81 mov byte ptr [edx + 0x2c], bl */ { const u32 m_ = (u32)(edx + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10001b84 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001b85 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10001b87 mov ecx, dword ptr [esp + 0x4c] */ { const u32 m_ = (u32)(esp + 0x4cu); ecx = (u32)(M32(m_)); }
  /* 10001b8b pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10001b8c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10001b8d mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10001b94 add esp, 0x50 */ { u32 a_ = esp, b_ = 0x50u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001b97 ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
}

void F_10001ba0(CPU *c) {
  NATIVE_HOOK(0x10001ba0u) REGS; LOADALL;
L_10001ba0:;
  /* 10001ba0 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10001ba2 push 0x100072e9 */ { u32 v_ = 0x100072e9u; esp -= 4; M32(esp) = v_; }
  /* 10001ba7 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10001bad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001bae mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10001bb5 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001bb6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001bb7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001bb8 mov edi, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); edi = (u32)(M32(m_)); }
  /* 10001bbc mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001bbe push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001bbf mov dword ptr [esp + 0xc], esi */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(esi); }
  /* 10001bc3 call dword ptr [0x100080c8] */ { const u32 m_ = (u32)(0x100080c8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001bc9u; SAVEALL; call_ind(c, t_); RETCHK(0x10001bc9u, 0x10001bc3u); LOADALL; }
  /* 10001bc9 add edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10001bcc push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001bcd lea ecx, [esi + 0xc] */ ecx = (u32)((u32)(esi + 0xcu));
  /* 10001bd0 mov dword ptr [esp + 0x18], 0 */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(0x0u); }
  /* 10001bd8 mov dword ptr [esi], 0x10008114 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x10008114u); }
  /* 10001bde call dword ptr [0x1000803c] */ { const u32 m_ = (u32)(0x1000803cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001be4u; SAVEALL; call_ind(c, t_); RETCHK(0x10001be4u, 0x10001bdeu); LOADALL; }
  /* 10001be4 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10001be8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10001be9 mov eax, esi */ { eax = (u32)(esi); }
  /* 10001beb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001bec mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10001bf3 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001bf6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10001c00(CPU *c) {
  NATIVE_HOOK(0x10001c00u) REGS; LOADALL;
L_10001c00:;
  /* 10001c00 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001c04 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001c05 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001c06 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001c08 call 0x10001ba0 */ esp -= 4; M32(esp) = 0x10001c0du; SAVEALL; F_10001ba0(c); ABI_CHECK(0x10001ba0u, 0x10001c08u); RETCHK(0x10001c0du, 0x10001c08u); LOADALL;
  /* 10001c0d mov dword ptr [esi], 0x1000811c */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x1000811cu); }
  /* 10001c13 mov eax, esi */ { eax = (u32)(esi); }
  /* 10001c15 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001c16 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10001d00(CPU *c) {
  NATIVE_HOOK(0x10001d00u) REGS; LOADALL;
  goto L_10001d00;
L_10001c20:;
  /* 10001c20 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10001c26 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10001c28 push 0x10007309 */ { u32 v_ = 0x10007309u; esp -= 4; M32(esp) = v_; }
  /* 10001c2d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001c2e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10001c35 sub esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001c38 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001c39 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001c3b mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10001c3e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001c40 je 0x10001cab */ if (ZF_) goto L_10001cab;
  /* 10001c42 mov eax, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); eax = (u32)(M32(m_)); }
  /* 10001c46 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001c47 lea ecx, [esp + 8] */ ecx = (u32)((u32)(esp + 0x8u));
  /* 10001c4b call dword ptr [0x10008050] */ { const u32 m_ = (u32)(0x10008050u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001c51u; SAVEALL; call_ind(c, t_); RETCHK(0x10001c51u, 0x10001c4bu); LOADALL; }
  /* 10001c51 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 10001c55 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001c56 lea edx, [esp + 0x34] */ edx = (u32)((u32)(esp + 0x34u));
  /* 10001c5a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10001c5b lea ecx, [esi + 4] */ ecx = (u32)((u32)(esi + 0x4u));
  /* 10001c5e mov dword ptr [esp + 0x30], 0 */ { const u32 m_ = (u32)(esp + 0x30u); M32(m_) = (u32)(0x0u); }
  /* 10001c66 call 0x10001910 */ esp -= 4; M32(esp) = 0x10001c6bu; SAVEALL; F_10001910(c); ABI_CHECK(0x10001910u, 0x10001c66u); RETCHK(0x10001c6bu, 0x10001c66u); LOADALL;
  /* 10001c6b lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 10001c6f mov dword ptr [esp + 0x28], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(0xffffffffu); }
  /* 10001c77 call dword ptr [0x1000804c] */ { const u32 m_ = (u32)(0x1000804cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001c7du; SAVEALL; call_ind(c, t_); RETCHK(0x10001c7du, 0x10001c77u); LOADALL; }
  /* 10001c7d mov eax, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); eax = (u32)(M32(m_)); }
  /* 10001c81 cmp eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001c84 je 0x10001cab */ if (ZF_) goto L_10001cab;
  /* 10001c86 lea ecx, [esp + 0x30] */ ecx = (u32)((u32)(esp + 0x30u));
  /* 10001c8a lea esi, [eax + 0x28] */ esi = (u32)((u32)(eax + 0x28u));
  /* 10001c8d mov eax, dword ptr [esp + 0x34] */ { const u32 m_ = (u32)(esp + 0x34u); eax = (u32)(M32(m_)); }
  /* 10001c91 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001c92 lea edx, [esp + 0x38] */ edx = (u32)((u32)(esp + 0x38u));
  /* 10001c96 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10001c97 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10001c99 mov dword ptr [esp + 0x38], eax */ { const u32 m_ = (u32)(esp + 0x38u); M32(m_) = (u32)(eax); }
  /* 10001c9d call 0x10001970 */ esp -= 4; M32(esp) = 0x10001ca2u; SAVEALL; F_10001970(c); ABI_CHECK(0x10001970u, 0x10001c9du); RETCHK(0x10001ca2u, 0x10001c9du); LOADALL;
  /* 10001ca2 mov eax, dword ptr [esp + 0x34] */ { const u32 m_ = (u32)(esp + 0x34u); eax = (u32)(M32(m_)); }
  /* 10001ca6 cmp eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001ca9 jne 0x10001cc2 */ if (!ZF_) goto L_10001cc2;
L_10001cab:;
  /* 10001cab mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
  /* 10001cb0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001cb1 mov ecx, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 10001cb5 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10001cbc add esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001cbf ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10001cc2:;
  /* 10001cc2 cmp dword ptr [eax + 0x28], 0x10 */ { const u32 m_ = (u32)(eax + 0x28u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001cc6 jb 0x10001cdd */ if (CF_) goto L_10001cdd;
  /* 10001cc8 mov eax, dword ptr [eax + 0x14] */ { const u32 m_ = (u32)(eax + 0x14u); eax = (u32)(M32(m_)); }
  /* 10001ccb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001ccc mov ecx, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 10001cd0 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10001cd7 add esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001cda ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10001cdd:;
  /* 10001cdd mov ecx, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); ecx = (u32)(M32(m_)); }
  /* 10001ce1 add eax, 0x14 */ { u32 a_ = eax, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10001ce4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001ce5 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10001cec add esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001cef ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10001d00:;
  /* 10001d00 mov ecx, 0x1000a130 */ { ecx = (u32)(0x1000a130u); }
  /* 10001d05 jmp 0x10001c20 */ goto L_10001c20;
}

void F_10001d10(CPU *c) {
  NATIVE_HOOK(0x10001d10u) REGS; LOADALL;
L_10001d10:;
  /* 10001d10 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001d11 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10001d12 mov ebp, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebp = (u32)(M32(m_)); }
  /* 10001d16 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001d17 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001d18 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10001d1a mov esi, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); esi = (u32)(M32(m_)); }
  /* 10001d1d mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001d20 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001d23 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001d25 mov cl, 1 */ { ecx = (ecx & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 10001d27 mov byte ptr [esp + 0xc], cl */ { const u32 m_ = (u32)(esp + 0xcu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10001d2b jne 0x10001d4d */ if (!ZF_) goto L_10001d4d;
  /* 10001d2d mov edx, dword ptr [ebp] */ { const u32 m_ = (u32)(ebp); edx = (u32)(M32(m_)); }
L_10001d30:;
  /* 10001d30 cmp edx, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001d33 setb cl */ { ecx = (ecx & 0xffffff00u) | ((u32)((CF_) ? 1u : 0u) & 0xffu); }
  /* 10001d36 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001d38 mov esi, eax */ { esi = (u32)(eax); }
  /* 10001d3a mov byte ptr [esp + 0xc], cl */ { const u32 m_ = (u32)(esp + 0xcu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10001d3e je 0x10001d44 */ if (ZF_) goto L_10001d44;
  /* 10001d40 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10001d42 jmp 0x10001d47 */ goto L_10001d47;
L_10001d44:;
  /* 10001d44 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
L_10001d47:;
  /* 10001d47 cmp byte ptr [eax + 0x2d], 0 */ { const u32 m_ = (u32)(eax + 0x2du); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10001d4b je 0x10001d30 */ if (ZF_) goto L_10001d30;
L_10001d4d:;
  /* 10001d4d test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001d4f mov edx, esi */ { edx = (u32)(esi); }
  /* 10001d51 mov dword ptr [esp + 0x18], edx */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(edx); }
  /* 10001d55 je 0x10001d8a */ if (ZF_) goto L_10001d8a;
  /* 10001d57 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001d5a cmp esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001d5c lea ecx, [esp + 0x18] */ ecx = (u32)((u32)(esp + 0x18u));
  /* 10001d60 jne 0x10001d81 */ if (!ZF_) goto L_10001d81;
  /* 10001d62 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10001d63 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001d64 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10001d66 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001d67 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10001d69 call 0x100019e0 */ esp -= 4; M32(esp) = 0x10001d6eu; SAVEALL; F_100019e0(c); ABI_CHECK(0x100019e0u, 0x10001d69u); RETCHK(0x10001d6eu, 0x10001d69u); LOADALL;
  /* 10001d6e mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10001d70 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10001d74 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10001d75 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001d76 mov byte ptr [eax + 4], 1 */ { const u32 m_ = (u32)(eax + 0x4u); M8(m_) = (u8)(0x1u); }
  /* 10001d7a mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 10001d7c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10001d7d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10001d7e ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10001d81:;
  /* 10001d81 call 0x10001570 */ esp -= 4; M32(esp) = 0x10001d86u; SAVEALL; F_10001570(c); ABI_CHECK(0x10001570u, 0x10001d81u); RETCHK(0x10001d86u, 0x10001d81u); LOADALL;
  /* 10001d86 mov edx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); edx = (u32)(M32(m_)); }
L_10001d8a:;
  /* 10001d8a mov eax, dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); eax = (u32)(M32(m_)); }
  /* 10001d8d cmp eax, dword ptr [ebp] */ { const u32 m_ = (u32)(ebp); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001d90 jae 0x10001db8 */ if (!CF_) goto L_10001db8;
  /* 10001d92 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10001d96 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10001d97 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001d98 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001d99 lea edx, [esp + 0x24] */ edx = (u32)((u32)(esp + 0x24u));
  /* 10001d9d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10001d9e mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10001da0 call 0x100019e0 */ esp -= 4; M32(esp) = 0x10001da5u; SAVEALL; F_100019e0(c); ABI_CHECK(0x100019e0u, 0x10001da0u); RETCHK(0x10001da5u, 0x10001da0u); LOADALL;
  /* 10001da5 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10001da7 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10001dab pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10001dac pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001dad mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10001daf mov byte ptr [eax + 4], 1 */ { const u32 m_ = (u32)(eax + 0x4u); M8(m_) = (u8)(0x1u); }
  /* 10001db3 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10001db4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10001db5 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10001db8:;
  /* 10001db8 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10001dbc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10001dbd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10001dbe mov byte ptr [eax + 4], 0 */ { const u32 m_ = (u32)(eax + 0x4u); M8(m_) = (u8)(0x0u); }
  /* 10001dc2 mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 10001dc4 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10001dc5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10001dc6 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10001dd0(CPU *c) {
  NATIVE_HOOK(0x10001dd0u) REGS; LOADALL;
L_10001dd0:;
  /* 10001dd0 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10001dd6 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10001dd8 push 0x100073d2 */ { u32 v_ = 0x100073d2u; esp -= 4; M32(esp) = v_; }
  /* 10001ddd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001dde mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10001de2 mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10001de9 sub esp, 0x48 */ { u32 a_ = esp, b_ = 0x48u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001dec push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10001ded mov ebp, ecx */ { ebp = (u32)(ecx); }
  /* 10001def mov cl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001df2 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001df4 je 0x10001e4f */ if (ZF_) goto L_10001e4f;
  /* 10001df6 push 0x1000815c */ { u32 v_ = 0x1000815cu; esp -= 4; M32(esp) = v_; }
  /* 10001dfb lea ecx, [esp + 0xc] */ ecx = (u32)((u32)(esp + 0xcu));
  /* 10001dff call dword ptr [0x10008050] */ { const u32 m_ = (u32)(0x10008050u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001e05u; SAVEALL; call_ind(c, t_); RETCHK(0x10001e05u, 0x10001dffu); LOADALL; }
  /* 10001e05 lea ecx, [esp + 0x24] */ ecx = (u32)((u32)(esp + 0x24u));
  /* 10001e09 mov dword ptr [esp + 0x54], 0 */ { const u32 m_ = (u32)(esp + 0x54u); M32(m_) = (u32)(0x0u); }
  /* 10001e11 call dword ptr [0x100080bc] */ { const u32 m_ = (u32)(0x100080bcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001e17u; SAVEALL; call_ind(c, t_); RETCHK(0x10001e17u, 0x10001e11u); LOADALL; }
  /* 10001e17 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10001e1b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001e1c lea ecx, [esp + 0x34] */ ecx = (u32)((u32)(esp + 0x34u));
  /* 10001e20 mov byte ptr [esp + 0x58], 1 */ { const u32 m_ = (u32)(esp + 0x58u); M8(m_) = (u8)(0x1u); }
  /* 10001e25 mov dword ptr [esp + 0x28], 0x10008114 */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(0x10008114u); }
  /* 10001e2d call dword ptr [0x1000803c] */ { const u32 m_ = (u32)(0x1000803cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10001e33u; SAVEALL; call_ind(c, t_); RETCHK(0x10001e33u, 0x10001e2du); LOADALL; }
  /* 10001e33 push 0x10008c20 */ { u32 v_ = 0x10008c20u; esp -= 4; M32(esp) = v_; }
  /* 10001e38 lea ecx, [esp + 0x28] */ ecx = (u32)((u32)(esp + 0x28u));
  /* 10001e3c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10001e3d mov byte ptr [esp + 0x5c], 0 */ { const u32 m_ = (u32)(esp + 0x5cu); M8(m_) = (u8)(0x0u); }
  /* 10001e42 mov dword ptr [esp + 0x2c], 0x10008124 */ { const u32 m_ = (u32)(esp + 0x2cu); M32(m_) = (u32)(0x10008124u); }
  /* 10001e4a call 0x10006e40 */ { SAVEALL; rt_throw(c, 0x100080c4u); }
L_10001e4f:;
  /* 10001e4f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10001e50 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001e51 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 10001e53 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001e54 lea ecx, [esp + 0x6c] */ ecx = (u32)((u32)(esp + 0x6cu));
  /* 10001e58 mov dword ptr [esp + 0x10], ebx */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(ebx); }
  /* 10001e5c call 0x100015d0 */ esp -= 4; M32(esp) = 0x10001e61u; SAVEALL; F_100015d0(c); ABI_CHECK(0x100015d0u, 0x10001e5cu); RETCHK(0x10001e61u, 0x10001e5cu); LOADALL;
  /* 10001e61 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 10001e63 mov cl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001e66 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001e68 je 0x10001e6f */ if (ZF_) goto L_10001e6f;
  /* 10001e6a mov edi, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edi = (u32)(M32(m_)); }
  /* 10001e6d jmp 0x10001e88 */ goto L_10001e88;
L_10001e6f:;
  /* 10001e6f mov edx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edx = (u32)(M32(m_)); }
  /* 10001e72 mov cl, byte ptr [edx + 0x2d] */ { const u32 m_ = (u32)(edx + 0x2du); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001e75 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001e77 je 0x10001e7d */ if (ZF_) goto L_10001e7d;
  /* 10001e79 mov edi, eax */ { edi = (u32)(eax); }
  /* 10001e7b jmp 0x10001e88 */ goto L_10001e88;
L_10001e7d:;
  /* 10001e7d mov ecx, dword ptr [esp + 0x6c] */ { const u32 m_ = (u32)(esp + 0x6cu); ecx = (u32)(M32(m_)); }
  /* 10001e81 cmp ecx, ebx */ { u32 a_ = ecx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001e83 mov edi, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); edi = (u32)(M32(m_)); }
  /* 10001e86 jne 0x10001ef6 */ if (!ZF_) goto L_10001ef6;
L_10001e88:;
  /* 10001e88 mov al, byte ptr [edi + 0x2d] */ { const u32 m_ = (u32)(edi + 0x2du); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001e8b test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001e8d mov esi, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); esi = (u32)(M32(m_)); }
  /* 10001e90 jne 0x10001e95 */ if (!ZF_) goto L_10001e95;
  /* 10001e92 mov dword ptr [edi + 4], esi */ { const u32 m_ = (u32)(edi + 0x4u); M32(m_) = (u32)(esi); }
L_10001e95:;
  /* 10001e95 mov eax, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001e98 cmp dword ptr [eax + 4], ebx */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001e9b jne 0x10001ea2 */ if (!ZF_) goto L_10001ea2;
  /* 10001e9d mov dword ptr [eax + 4], edi */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(edi); }
  /* 10001ea0 jmp 0x10001ead */ goto L_10001ead;
L_10001ea2:;
  /* 10001ea2 cmp dword ptr [esi], ebx */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001ea4 jne 0x10001eaa */ if (!ZF_) goto L_10001eaa;
  /* 10001ea6 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 10001ea8 jmp 0x10001ead */ goto L_10001ead;
L_10001eaa:;
  /* 10001eaa mov dword ptr [esi + 8], edi */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(edi); }
L_10001ead:;
  /* 10001ead mov ebx, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); ebx = (u32)(M32(m_)); }
  /* 10001eb0 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 10001eb2 cmp eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001eb6 jne 0x10001ece */ if (!ZF_) goto L_10001ece;
  /* 10001eb8 mov al, byte ptr [edi + 0x2d] */ { const u32 m_ = (u32)(edi + 0x2du); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001ebb test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001ebd je 0x10001ec3 */ if (ZF_) goto L_10001ec3;
  /* 10001ebf mov eax, esi */ { eax = (u32)(esi); }
  /* 10001ec1 jmp 0x10001ecc */ goto L_10001ecc;
L_10001ec3:;
  /* 10001ec3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001ec4 call 0x10001550 */ esp -= 4; M32(esp) = 0x10001ec9u; SAVEALL; F_10001550(c); ABI_CHECK(0x10001550u, 0x10001ec4u); RETCHK(0x10001ec9u, 0x10001ec4u); LOADALL;
  /* 10001ec9 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10001ecc:;
  /* 10001ecc mov dword ptr [ebx], eax */ { const u32 m_ = (u32)(ebx); M32(m_) = (u32)(eax); }
L_10001ece:;
  /* 10001ece mov ebx, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); ebx = (u32)(M32(m_)); }
  /* 10001ed1 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10001ed5 cmp dword ptr [ebx + 8], ecx */ { const u32 m_ = (u32)(ebx + 0x8u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001ed8 jne 0x10001f4e */ if (!ZF_) goto L_10001f4e;
  /* 10001eda mov al, byte ptr [edi + 0x2d] */ { const u32 m_ = (u32)(edi + 0x2du); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001edd test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001edf je 0x10001ee8 */ if (ZF_) goto L_10001ee8;
  /* 10001ee1 mov eax, esi */ { eax = (u32)(esi); }
  /* 10001ee3 mov dword ptr [ebx + 8], eax */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(eax); }
  /* 10001ee6 jmp 0x10001f4e */ goto L_10001f4e;
L_10001ee8:;
  /* 10001ee8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10001ee9 call 0x10001530 */ esp -= 4; M32(esp) = 0x10001eeeu; SAVEALL; F_10001530(c); ABI_CHECK(0x10001530u, 0x10001ee9u); RETCHK(0x10001eeeu, 0x10001ee9u); LOADALL;
  /* 10001eee add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10001ef1 mov dword ptr [ebx + 8], eax */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(eax); }
  /* 10001ef4 jmp 0x10001f4e */ goto L_10001f4e;
L_10001ef6:;
  /* 10001ef6 mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10001ef9 mov edx, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); edx = (u32)(M32(m_)); }
  /* 10001efb mov dword ptr [ecx], edx */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edx); }
  /* 10001efd cmp ecx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001f00 jne 0x10001f06 */ if (!ZF_) goto L_10001f06;
  /* 10001f02 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10001f04 jmp 0x10001f21 */ goto L_10001f21;
L_10001f06:;
  /* 10001f06 mov al, byte ptr [edi + 0x2d] */ { const u32 m_ = (u32)(edi + 0x2du); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001f09 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001f0b mov esi, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); esi = (u32)(M32(m_)); }
  /* 10001f0e jne 0x10001f13 */ if (!ZF_) goto L_10001f13;
  /* 10001f10 mov dword ptr [edi + 4], esi */ { const u32 m_ = (u32)(edi + 0x4u); M32(m_) = (u32)(esi); }
L_10001f13:;
  /* 10001f13 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 10001f15 mov eax, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); eax = (u32)(M32(m_)); }
  /* 10001f18 mov dword ptr [ecx + 8], eax */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(eax); }
  /* 10001f1b mov edx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edx = (u32)(M32(m_)); }
  /* 10001f1e mov dword ptr [edx + 4], ecx */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(ecx); }
L_10001f21:;
  /* 10001f21 mov eax, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001f24 cmp dword ptr [eax + 4], ebx */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001f27 jne 0x10001f2e */ if (!ZF_) goto L_10001f2e;
  /* 10001f29 mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10001f2c jmp 0x10001f3c */ goto L_10001f3c;
L_10001f2e:;
  /* 10001f2e mov eax, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001f31 cmp dword ptr [eax], ebx */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001f33 jne 0x10001f39 */ if (!ZF_) goto L_10001f39;
  /* 10001f35 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10001f37 jmp 0x10001f3c */ goto L_10001f3c;
L_10001f39:;
  /* 10001f39 mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
L_10001f3c:;
  /* 10001f3c mov eax, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); eax = (u32)(M32(m_)); }
  /* 10001f3f mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10001f42 mov dl, byte ptr [ebx + 0x2c] */ { const u32 m_ = (u32)(ebx + 0x2cu); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001f45 mov al, byte ptr [ecx + 0x2c] */ { const u32 m_ = (u32)(ecx + 0x2cu); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001f48 mov byte ptr [ecx + 0x2c], dl */ { const u32 m_ = (u32)(ecx + 0x2cu); M8(m_) = (u8)((edx & 0xffu)); }
  /* 10001f4b mov byte ptr [ebx + 0x2c], al */ { const u32 m_ = (u32)(ebx + 0x2cu); M8(m_) = (u8)((eax & 0xffu)); }
L_10001f4e:;
  /* 10001f4e mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10001f52 mov cl, byte ptr [eax + 0x2c] */ { const u32 m_ = (u32)(eax + 0x2cu); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001f55 mov bl, 1 */ { ebx = (ebx & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 10001f57 cmp cl, bl */ { u32 a_ = (ecx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10001f59 jne 0x10002061 */ if (!ZF_) goto L_10002061;
  /* 10001f5f mov ecx, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10001f62 cmp edi, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001f65 je 0x1000205e */ if (ZF_) goto L_1000205e;
  /* 10001f6b jmp 0x10001f70 */ goto L_10001f70;
L_10001f70:;
  /* 10001f70 cmp byte ptr [edi + 0x2c], bl */ { const u32 m_ = (u32)(edi + 0x2cu); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10001f73 jne 0x1000205e */ if (!ZF_) goto L_1000205e;
  /* 10001f79 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10001f7b cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10001f7d jne 0x10001fe6 */ if (!ZF_) goto L_10001fe6;
  /* 10001f7f mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
  /* 10001f82 mov cl, byte ptr [eax + 0x2c] */ { const u32 m_ = (u32)(eax + 0x2cu); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001f85 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001f87 jne 0x10001f9b */ if (!ZF_) goto L_10001f9b;
  /* 10001f89 mov byte ptr [eax + 0x2c], bl */ { const u32 m_ = (u32)(eax + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10001f8c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001f8d mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10001f8f mov byte ptr [esi + 0x2c], 0 */ { const u32 m_ = (u32)(esi + 0x2cu); M8(m_) = (u8)(0x0u); }
  /* 10001f93 call 0x10001790 */ esp -= 4; M32(esp) = 0x10001f98u; SAVEALL; F_10001790(c); ABI_CHECK(0x10001790u, 0x10001f93u); RETCHK(0x10001f98u, 0x10001f93u); LOADALL;
  /* 10001f98 mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
L_10001f9b:;
  /* 10001f9b mov cl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001f9e test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001fa0 jne 0x10002018 */ if (!ZF_) goto L_10002018;
  /* 10001fa2 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10001fa4 cmp byte ptr [edx + 0x2c], bl */ { const u32 m_ = (u32)(edx + 0x2cu); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10001fa7 jne 0x10001fb1 */ if (!ZF_) goto L_10001fb1;
  /* 10001fa9 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10001fac cmp byte ptr [ecx + 0x2c], bl */ { const u32 m_ = (u32)(ecx + 0x2cu); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10001faf je 0x10002014 */ if (ZF_) goto L_10002014;
L_10001fb1:;
  /* 10001fb1 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10001fb4 cmp byte ptr [ecx + 0x2c], bl */ { const u32 m_ = (u32)(ecx + 0x2cu); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10001fb7 jne 0x10001fcd */ if (!ZF_) goto L_10001fcd;
  /* 10001fb9 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10001fbb mov byte ptr [edx + 0x2c], bl */ { const u32 m_ = (u32)(edx + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10001fbe push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10001fbf mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10001fc1 mov byte ptr [eax + 0x2c], 0 */ { const u32 m_ = (u32)(eax + 0x2cu); M8(m_) = (u8)(0x0u); }
  /* 10001fc5 call 0x100013d0 */ esp -= 4; M32(esp) = 0x10001fcau; SAVEALL; F_100013d0(c); ABI_CHECK(0x100013d0u, 0x10001fc5u); RETCHK(0x10001fcau, 0x10001fc5u); LOADALL;
  /* 10001fca mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
L_10001fcd:;
  /* 10001fcd mov cl, byte ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001fd0 mov byte ptr [eax + 0x2c], cl */ { const u32 m_ = (u32)(eax + 0x2cu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10001fd3 mov byte ptr [esi + 0x2c], bl */ { const u32 m_ = (u32)(esi + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10001fd6 mov edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); edx = (u32)(M32(m_)); }
  /* 10001fd9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001fda mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10001fdc mov byte ptr [edx + 0x2c], bl */ { const u32 m_ = (u32)(edx + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10001fdf call 0x10001790 */ esp -= 4; M32(esp) = 0x10001fe4u; SAVEALL; F_10001790(c); ABI_CHECK(0x10001790u, 0x10001fdfu); RETCHK(0x10001fe4u, 0x10001fdfu); LOADALL;
  /* 10001fe4 jmp 0x1000205e */ goto L_1000205e;
L_10001fe6:;
  /* 10001fe6 mov cl, byte ptr [eax + 0x2c] */ { const u32 m_ = (u32)(eax + 0x2cu); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10001fe9 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10001feb jne 0x10001ffe */ if (!ZF_) goto L_10001ffe;
  /* 10001fed mov byte ptr [eax + 0x2c], bl */ { const u32 m_ = (u32)(eax + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10001ff0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10001ff1 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10001ff3 mov byte ptr [esi + 0x2c], 0 */ { const u32 m_ = (u32)(esi + 0x2cu); M8(m_) = (u8)(0x0u); }
  /* 10001ff7 call 0x100013d0 */ esp -= 4; M32(esp) = 0x10001ffcu; SAVEALL; F_100013d0(c); ABI_CHECK(0x100013d0u, 0x10001ff7u); RETCHK(0x10001ffcu, 0x10001ff7u); LOADALL;
  /* 10001ffc mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
L_10001ffe:;
  /* 10001ffe mov cl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002001 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002003 jne 0x10002018 */ if (!ZF_) goto L_10002018;
  /* 10002005 mov edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); edx = (u32)(M32(m_)); }
  /* 10002008 cmp byte ptr [edx + 0x2c], bl */ { const u32 m_ = (u32)(edx + 0x2cu); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1000200b jne 0x1000202d */ if (!ZF_) goto L_1000202d;
  /* 1000200d mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 1000200f cmp byte ptr [ecx + 0x2c], bl */ { const u32 m_ = (u32)(ecx + 0x2cu); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002012 jne 0x1000202d */ if (!ZF_) goto L_1000202d;
L_10002014:;
  /* 10002014 mov byte ptr [eax + 0x2c], 0 */ { const u32 m_ = (u32)(eax + 0x2cu); M8(m_) = (u8)(0x0u); }
L_10002018:;
  /* 10002018 mov edx, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); edx = (u32)(M32(m_)); }
  /* 1000201b mov eax, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000201e mov edi, esi */ { edi = (u32)(esi); }
  /* 10002020 cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002022 mov esi, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); esi = (u32)(M32(m_)); }
  /* 10002025 jne 0x10001f70 */ if (!ZF_) goto L_10001f70;
  /* 1000202b jmp 0x1000205e */ goto L_1000205e;
L_1000202d:;
  /* 1000202d mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 1000202f cmp byte ptr [ecx + 0x2c], bl */ { const u32 m_ = (u32)(ecx + 0x2cu); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002032 jne 0x10002048 */ if (!ZF_) goto L_10002048;
  /* 10002034 mov edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); edx = (u32)(M32(m_)); }
  /* 10002037 mov byte ptr [edx + 0x2c], bl */ { const u32 m_ = (u32)(edx + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 1000203a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000203b mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 1000203d mov byte ptr [eax + 0x2c], 0 */ { const u32 m_ = (u32)(eax + 0x2cu); M8(m_) = (u8)(0x0u); }
  /* 10002041 call 0x10001790 */ esp -= 4; M32(esp) = 0x10002046u; SAVEALL; F_10001790(c); ABI_CHECK(0x10001790u, 0x10002041u); RETCHK(0x10002046u, 0x10002041u); LOADALL;
  /* 10002046 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
L_10002048:;
  /* 10002048 mov cl, byte ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000204b mov byte ptr [eax + 0x2c], cl */ { const u32 m_ = (u32)(eax + 0x2cu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1000204e mov byte ptr [esi + 0x2c], bl */ { const u32 m_ = (u32)(esi + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002051 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10002053 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002054 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10002056 mov byte ptr [edx + 0x2c], bl */ { const u32 m_ = (u32)(edx + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002059 call 0x100013d0 */ esp -= 4; M32(esp) = 0x1000205eu; SAVEALL; F_100013d0(c); ABI_CHECK(0x100013d0u, 0x10002059u); RETCHK(0x1000205eu, 0x10002059u); LOADALL;
L_1000205e:;
  /* 1000205e mov byte ptr [edi + 0x2c], bl */ { const u32 m_ = (u32)(edi + 0x2cu); M8(m_) = (u8)((ebx & 0xffu)); }
L_10002061:;
  /* 10002061 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10002065 add ecx, 0x10 */ { u32 a_ = ecx, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10002068 call dword ptr [0x1000804c] */ { const u32 m_ = (u32)(0x1000804cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1000206eu; SAVEALL; call_ind(c, t_); RETCHK(0x1000206eu, 0x10002068u); LOADALL; }
  /* 1000206e mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10002072 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002073 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10002078u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10002073u); RETCHK(0x10002078u, 0x10002073u); LOADALL;
  /* 10002078 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000207b add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000207e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10002080 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002081 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002082 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002083 jbe 0x10002089 */ if ((CF_|ZF_)) goto L_10002089;
  /* 10002085 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10002086 mov dword ptr [ebp + 8], eax */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(eax); }
L_10002089:;
  /* 10002089 mov ecx, dword ptr [esp + 0x60] */ { const u32 m_ = (u32)(esp + 0x60u); ecx = (u32)(M32(m_)); }
  /* 1000208d mov eax, dword ptr [esp + 0x5c] */ { const u32 m_ = (u32)(esp + 0x5cu); eax = (u32)(M32(m_)); }
  /* 10002091 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10002093 mov ecx, dword ptr [esp + 0x4c] */ { const u32 m_ = (u32)(esp + 0x4cu); ecx = (u32)(M32(m_)); }
  /* 10002097 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002098 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 1000209f add esp, 0x54 */ { u32 a_ = esp, b_ = 0x54u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100020a2 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_100020b0(CPU *c) {
  NATIVE_HOOK(0x100020b0u) REGS; LOADALL;
L_100020b0:;
  /* 100020b0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 100020b4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100020b5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100020b6 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100020b8 call 0x10001ba0 */ esp -= 4; M32(esp) = 0x100020bdu; SAVEALL; F_10001ba0(c); ABI_CHECK(0x10001ba0u, 0x100020b8u); RETCHK(0x100020bdu, 0x100020b8u); LOADALL;
  /* 100020bd mov dword ptr [esi], 0x10008124 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x10008124u); }
  /* 100020c3 mov eax, esi */ { eax = (u32)(esi); }
  /* 100020c5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100020c6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100020d0(CPU *c) {
  NATIVE_HOOK(0x100020d0u) REGS; LOADALL;
L_100020d0:;
  /* 100020d0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100020d1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100020d2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100020d3 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 100020d7 mov al, byte ptr [edi + 0x2d] */ { const u32 m_ = (u32)(edi + 0x2du); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100020da test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100020dc mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 100020de mov esi, edi */ { esi = (u32)(edi); }
  /* 100020e0 jne 0x10002108 */ if (!ZF_) goto L_10002108;
L_100020e2:;
  /* 100020e2 mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
  /* 100020e5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100020e6 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 100020e8 call 0x100020d0 */ esp -= 4; M32(esp) = 0x100020edu; SAVEALL; F_100020d0(c); ABI_CHECK(0x100020d0u, 0x100020e8u); RETCHK(0x100020edu, 0x100020e8u); LOADALL;
  /* 100020ed mov esi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); esi = (u32)(M32(m_)); }
  /* 100020ef mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100020f1 call 0x10001630 */ esp -= 4; M32(esp) = 0x100020f6u; SAVEALL; F_10001630(c); ABI_CHECK(0x10001630u, 0x100020f1u); RETCHK(0x100020f6u, 0x100020f1u); LOADALL;
  /* 100020f6 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100020f7 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100020fcu; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100020f7u); RETCHK(0x100020fcu, 0x100020f7u); LOADALL;
  /* 100020fc mov al, byte ptr [esi + 0x2d] */ { const u32 m_ = (u32)(esi + 0x2du); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100020ff add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002102 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002104 mov edi, esi */ { edi = (u32)(esi); }
  /* 10002106 je 0x100020e2 */ if (ZF_) goto L_100020e2;
L_10002108:;
  /* 10002108 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002109 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000210a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000210b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10002110(CPU *c) {
  NATIVE_HOOK(0x10002110u) REGS; LOADALL;
L_10002110:;
  /* 10002110 sub esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002113 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002114 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002115 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10002117 mov eax, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000211a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000211c jne 0x1000213f */ if (!ZF_) goto L_1000213f;
  /* 1000211e mov eax, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); eax = (u32)(M32(m_)); }
  /* 10002122 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10002125 mov esi, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); esi = (u32)(M32(m_)); }
  /* 10002129 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000212a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1000212b push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1000212d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000212e mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10002130 call 0x100019e0 */ esp -= 4; M32(esp) = 0x10002135u; SAVEALL; F_100019e0(c); ABI_CHECK(0x100019e0u, 0x10002130u); RETCHK(0x10002135u, 0x10002130u); LOADALL;
  /* 10002135 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002136 mov eax, esi */ { eax = (u32)(esi); }
  /* 10002138 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002139 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000213c ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_1000213f:;
  /* 1000213f mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002142 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10002144 mov esi, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); esi = (u32)(M32(m_)); }
  /* 10002148 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002149 mov ebx, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); ebx = (u32)(M32(m_)); }
  /* 1000214d cmp ebx, ecx */ { u32 a_ = ebx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000214f push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002150 jne 0x10002179 */ if (!ZF_) goto L_10002179;
  /* 10002152 mov edx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M32(m_)); }
  /* 10002154 cmp edx, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002157 jae 0x1000225a */ if (!CF_) goto L_1000225a;
  /* 1000215d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000215e mov esi, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); esi = (u32)(M32(m_)); }
  /* 10002162 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002163 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10002165 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002166 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10002168 call 0x100019e0 */ esp -= 4; M32(esp) = 0x1000216du; SAVEALL; F_100019e0(c); ABI_CHECK(0x100019e0u, 0x10002168u); RETCHK(0x1000216du, 0x10002168u); LOADALL;
  /* 1000216d pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000216e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000216f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002170 mov eax, esi */ { eax = (u32)(esi); }
  /* 10002172 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002173 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002176 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_10002179:;
  /* 10002179 cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000217b jne 0x100021a7 */ if (!ZF_) goto L_100021a7;
  /* 1000217d mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002180 mov ecx, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10002183 cmp ecx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002185 jae 0x1000225a */ if (!CF_) goto L_1000225a;
  /* 1000218b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000218c mov esi, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); esi = (u32)(M32(m_)); }
  /* 10002190 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002191 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10002193 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002194 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10002196 call 0x100019e0 */ esp -= 4; M32(esp) = 0x1000219bu; SAVEALL; F_100019e0(c); ABI_CHECK(0x100019e0u, 0x10002196u); RETCHK(0x1000219bu, 0x10002196u); LOADALL;
  /* 1000219b pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000219c pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000219d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000219e mov eax, esi */ { eax = (u32)(esi); }
  /* 100021a0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100021a1 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100021a4 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_100021a7:;
  /* 100021a7 mov ebp, dword ptr [esi] */ { const u32 m_ = (u32)(esi); ebp = (u32)(M32(m_)); }
  /* 100021a9 cmp dword ptr [ebx + 0xc], ebp */ { const u32 m_ = (u32)(ebx + 0xcu); u32 a_ = M32(m_), b_ = ebp; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100021ac jbe 0x10002202 */ if ((CF_|ZF_)) goto L_10002202;
  /* 100021ae lea ecx, [esp + 0x24] */ ecx = (u32)((u32)(esp + 0x24u));
  /* 100021b2 mov dword ptr [esp + 0x24], ebx */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(ebx); }
  /* 100021b6 call 0x10001570 */ esp -= 4; M32(esp) = 0x100021bbu; SAVEALL; F_10001570(c); ABI_CHECK(0x10001570u, 0x100021b6u); RETCHK(0x100021bbu, 0x100021b6u); LOADALL;
  /* 100021bb mov eax, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); eax = (u32)(M32(m_)); }
  /* 100021bf cmp dword ptr [eax + 0xc], ebp */ { const u32 m_ = (u32)(eax + 0xcu); u32 a_ = M32(m_), b_ = ebp; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100021c2 jae 0x100021ff */ if (!CF_) goto L_100021ff;
  /* 100021c4 mov edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); edx = (u32)(M32(m_)); }
  /* 100021c7 mov cl, byte ptr [edx + 0x2d] */ { const u32 m_ = (u32)(edx + 0x2du); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100021ca push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100021cb mov esi, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); esi = (u32)(M32(m_)); }
  /* 100021cf test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100021d1 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100021d3 je 0x100021ea */ if (ZF_) goto L_100021ea;
  /* 100021d5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100021d6 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100021d8 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100021d9 call 0x100019e0 */ esp -= 4; M32(esp) = 0x100021deu; SAVEALL; F_100019e0(c); ABI_CHECK(0x100019e0u, 0x100021d9u); RETCHK(0x100021deu, 0x100021d9u); LOADALL;
  /* 100021de pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 100021df pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100021e0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100021e1 mov eax, esi */ { eax = (u32)(esi); }
  /* 100021e3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100021e4 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100021e7 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_100021ea:;
  /* 100021ea push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100021eb push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 100021ed push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100021ee call 0x100019e0 */ esp -= 4; M32(esp) = 0x100021f3u; SAVEALL; F_100019e0(c); ABI_CHECK(0x100019e0u, 0x100021eeu); RETCHK(0x100021f3u, 0x100021eeu); LOADALL;
  /* 100021f3 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 100021f4 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100021f5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100021f6 mov eax, esi */ { eax = (u32)(esi); }
  /* 100021f8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100021f9 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100021fc ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_100021ff:;
  /* 100021ff cmp dword ptr [ebx + 0xc], ebp */ { const u32 m_ = (u32)(ebx + 0xcu); u32 a_ = M32(m_), b_ = ebp; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
L_10002202:;
  /* 10002202 jae 0x1000225a */ if (!CF_) goto L_1000225a;
  /* 10002204 lea ecx, [esp + 0x24] */ ecx = (u32)((u32)(esp + 0x24u));
  /* 10002208 mov dword ptr [esp + 0x24], ebx */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(ebx); }
  /* 1000220c call 0x100015d0 */ esp -= 4; M32(esp) = 0x10002211u; SAVEALL; F_100015d0(c); ABI_CHECK(0x100015d0u, 0x1000220cu); RETCHK(0x10002211u, 0x1000220cu); LOADALL;
  /* 10002211 mov eax, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); eax = (u32)(M32(m_)); }
  /* 10002215 cmp eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002218 je 0x1000221f */ if (ZF_) goto L_1000221f;
  /* 1000221a cmp ebp, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 a_ = ebp, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000221d jae 0x1000225a */ if (!CF_) goto L_1000225a;
L_1000221f:;
  /* 1000221f mov ecx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10002222 mov dl, byte ptr [ecx + 0x2d] */ { const u32 m_ = (u32)(ecx + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002225 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002227 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002228 mov esi, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); esi = (u32)(M32(m_)); }
  /* 1000222c mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1000222e je 0x10002245 */ if (ZF_) goto L_10002245;
  /* 10002230 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002231 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10002233 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002234 call 0x100019e0 */ esp -= 4; M32(esp) = 0x10002239u; SAVEALL; F_100019e0(c); ABI_CHECK(0x100019e0u, 0x10002234u); RETCHK(0x10002239u, 0x10002234u); LOADALL;
  /* 10002239 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000223a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000223b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000223c mov eax, esi */ { eax = (u32)(esi); }
  /* 1000223e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000223f add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002242 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_10002245:;
  /* 10002245 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002246 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10002248 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002249 call 0x100019e0 */ esp -= 4; M32(esp) = 0x1000224eu; SAVEALL; F_100019e0(c); ABI_CHECK(0x100019e0u, 0x10002249u); RETCHK(0x1000224eu, 0x10002249u); LOADALL;
  /* 1000224e pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000224f pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002250 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002251 mov eax, esi */ { eax = (u32)(esi); }
  /* 10002253 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002254 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002257 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_1000225a:;
  /* 1000225a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000225b lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 1000225f push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10002260 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10002262 call 0x10001d10 */ esp -= 4; M32(esp) = 0x10002267u; SAVEALL; F_10001d10(c); ABI_CHECK(0x10001d10u, 0x10002262u); RETCHK(0x10002267u, 0x10002262u); LOADALL;
  /* 10002267 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10002269 mov eax, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); eax = (u32)(M32(m_)); }
  /* 1000226d pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000226e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000226f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002270 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10002272 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002273 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002276 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10002280(CPU *c) {
  NATIVE_HOOK(0x10002280u) REGS; LOADALL;
L_10002280:;
  /* 10002280 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002281 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10002283 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10002285 push 0x10007320 */ { u32 v_ = 0x10007320u; esp -= 4; M32(esp) = v_; }
  /* 1000228a mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10002290 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002291 mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10002298 sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000229b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1000229c mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1000229f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100022a0 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100022a2 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 100022a5 mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 100022a8 mov al, byte ptr [ebx + 0x2d] */ { const u32 m_ = (u32)(ebx + 0x2du); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100022ab test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100022ad push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100022ae mov dword ptr [ebp - 0x10], esp */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); M32(m_) = (u32)(esp); }
  /* 100022b1 mov dword ptr [ebp - 0x18], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esi); }
  /* 100022b4 jne 0x10002302 */ if (!ZF_) goto L_10002302;
  /* 100022b6 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 100022b9 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 100022bb mov cl, byte ptr [ebx + 0x2c] */ { const u32 m_ = (u32)(ebx + 0x2cu); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100022be lea edx, [ebx + 0xc] */ edx = (u32)((u32)(ebx + 0xcu));
  /* 100022c1 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100022c2 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 100022c5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 100022c6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100022c7 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100022c8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100022c9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 100022cb call 0x10001830 */ esp -= 4; M32(esp) = 0x100022d0u; SAVEALL; F_10001830(c); ABI_CHECK(0x10001830u, 0x100022cbu); RETCHK(0x100022d0u, 0x100022cbu); LOADALL;
  /* 100022d0 mov edx, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); edx = (u32)(M32(m_)); }
  /* 100022d3 mov edi, eax */ { edi = (u32)(eax); }
  /* 100022d5 mov al, byte ptr [edx + 0x2d] */ { const u32 m_ = (u32)(edx + 0x2du); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100022d8 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100022da je 0x100022df */ if (ZF_) goto L_100022df;
  /* 100022dc mov dword ptr [ebp - 0x14], edi */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(edi); }
L_100022df:;
  /* 100022df mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 100022e1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100022e2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100022e3 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 100022e5 mov dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x0u); }
  /* 100022ec call 0x10002280 */ esp -= 4; M32(esp) = 0x100022f1u; SAVEALL; F_10002280(c); ABI_CHECK(0x10002280u, 0x100022ecu); RETCHK(0x100022f1u, 0x100022ecu); LOADALL;
  /* 100022f1 mov dword ptr [edi], eax */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(eax); }
  /* 100022f3 mov ecx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); ecx = (u32)(M32(m_)); }
  /* 100022f6 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100022f7 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100022f8 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 100022fa call 0x10002280 */ esp -= 4; M32(esp) = 0x100022ffu; SAVEALL; F_10002280(c); ABI_CHECK(0x10002280u, 0x100022fau); RETCHK(0x100022ffu, 0x100022fau); LOADALL;
  /* 100022ff mov dword ptr [edi + 8], eax */ { const u32 m_ = (u32)(edi + 0x8u); M32(m_) = (u32)(eax); }
L_10002302:;
  /* 10002302 mov ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 10002305 mov eax, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10002308 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002309 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000230a mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10002311 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002312 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10002314 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002315 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10002318(CPU *c) {
  NATIVE_HOOK(0x10002318u) REGS; LOADALL;
L_10002318:;
  /* 10002318 mov edx, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); edx = (u32)(M32(m_)); }
  /* 1000231b mov ecx, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); ecx = (u32)(M32(m_)); }
  /* 1000231e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1000231f call 0x100020d0 */ esp -= 4; M32(esp) = 0x10002324u; SAVEALL; F_100020d0(c); ABI_CHECK(0x100020d0u, 0x1000231fu); RETCHK(0x10002324u, 0x1000231fu); LOADALL;
  /* 10002324 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10002326 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10002328 call 0x10006e40 */ { SAVEALL; rt_throw(c, 0x100080c4u); }
  /* 1000232d int3 */ TRAP(0x1000232du, "int3");
}

void F_10002330(CPU *c) {
  NATIVE_HOOK(0x10002330u) REGS; LOADALL;
L_10002330:;
  /* 10002330 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10002336 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10002338 push 0x10007341 */ { u32 v_ = 0x10007341u; esp -= 4; M32(esp) = v_; }
  /* 1000233d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000233e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10002345 sub esp, 0x3c */ { u32 a_ = esp, b_ = 0x3cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002348 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002349 mov ebp, dword ptr [esp + 0x50] */ { const u32 m_ = (u32)(esp + 0x50u); ebp = (u32)(M32(m_)); }
  /* 1000234d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000234e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000234f mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10002351 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10002354 mov eax, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002357 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10002359 mov cl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000235c test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000235e jne 0x10002378 */ if (!ZF_) goto L_10002378;
  /* 10002360 mov ecx, dword ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M32(m_)); }
L_10002363:;
  /* 10002363 cmp dword ptr [eax + 0xc], ecx */ { const u32 m_ = (u32)(eax + 0xcu); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002366 jae 0x1000236d */ if (!CF_) goto L_1000236d;
  /* 10002368 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000236b jmp 0x10002371 */ goto L_10002371;
L_1000236d:;
  /* 1000236d mov esi, eax */ { esi = (u32)(eax); }
  /* 1000236f mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
L_10002371:;
  /* 10002371 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002374 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002376 je 0x10002363 */ if (ZF_) goto L_10002363;
L_10002378:;
  /* 10002378 cmp esi, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000237b je 0x10002385 */ if (ZF_) goto L_10002385;
  /* 1000237d mov eax, dword ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M32(m_)); }
  /* 10002380 cmp eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002383 jae 0x100023e3 */ if (!CF_) goto L_100023e3;
L_10002385:;
  /* 10002385 lea ecx, [esp + 0xc] */ ecx = (u32)((u32)(esp + 0xcu));
  /* 10002389 call dword ptr [0x10008044] */ { const u32 m_ = (u32)(0x10008044u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1000238fu; SAVEALL; call_ind(c, t_); RETCHK(0x1000238fu, 0x10002389u); LOADALL; }
  /* 1000238f mov ecx, dword ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M32(m_)); }
  /* 10002392 mov dword ptr [esp + 0x28], ecx */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(ecx); }
  /* 10002396 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002397 lea ecx, [esp + 0x30] */ ecx = (u32)((u32)(esp + 0x30u));
  /* 1000239b mov dword ptr [esp + 0x54], 0 */ { const u32 m_ = (u32)(esp + 0x54u); M32(m_) = (u32)(0x0u); }
  /* 100023a3 call dword ptr [0x1000803c] */ { const u32 m_ = (u32)(0x1000803cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100023a9u; SAVEALL; call_ind(c, t_); RETCHK(0x100023a9u, 0x100023a3u); LOADALL; }
  /* 100023a9 lea edx, [esp + 0x28] */ edx = (u32)((u32)(esp + 0x28u));
  /* 100023ad push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 100023ae push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100023af lea eax, [esp + 0x60] */ eax = (u32)((u32)(esp + 0x60u));
  /* 100023b3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100023b4 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100023b6 mov byte ptr [esp + 0x5c], 1 */ { const u32 m_ = (u32)(esp + 0x5cu); M8(m_) = (u8)(0x1u); }
  /* 100023bb call 0x10002110 */ esp -= 4; M32(esp) = 0x100023c0u; SAVEALL; F_10002110(c); ABI_CHECK(0x10002110u, 0x100023bbu); RETCHK(0x100023c0u, 0x100023bbu); LOADALL;
  /* 100023c0 mov esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); esi = (u32)(M32(m_)); }
  /* 100023c2 lea ecx, [esp + 0x2c] */ ecx = (u32)((u32)(esp + 0x2cu));
  /* 100023c6 mov byte ptr [esp + 0x50], 0 */ { const u32 m_ = (u32)(esp + 0x50u); M8(m_) = (u8)(0x0u); }
  /* 100023cb call dword ptr [0x1000804c] */ { const u32 m_ = (u32)(0x1000804cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100023d1u; SAVEALL; call_ind(c, t_); RETCHK(0x100023d1u, 0x100023cbu); LOADALL; }
  /* 100023d1 lea ecx, [esp + 0xc] */ ecx = (u32)((u32)(esp + 0xcu));
  /* 100023d5 mov dword ptr [esp + 0x50], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x50u); M32(m_) = (u32)(0xffffffffu); }
  /* 100023dd call dword ptr [0x1000804c] */ { const u32 m_ = (u32)(0x1000804cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100023e3u; SAVEALL; call_ind(c, t_); RETCHK(0x100023e3u, 0x100023ddu); LOADALL; }
L_100023e3:;
  /* 100023e3 mov ecx, dword ptr [esp + 0x48] */ { const u32 m_ = (u32)(esp + 0x48u); ecx = (u32)(M32(m_)); }
  /* 100023e7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100023e8 lea eax, [esi + 0x10] */ eax = (u32)((u32)(esi + 0x10u));
  /* 100023eb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100023ec pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 100023ed mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100023f4 add esp, 0x48 */ { u32 a_ = esp, b_ = 0x48u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100023f7 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10002400(CPU *c) {
  NATIVE_HOOK(0x10002400u) REGS; LOADALL;
L_10002400:;
  /* 10002400 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002401 mov ebx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebx = (u32)(M32(m_)); }
  /* 10002405 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002406 mov esi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); esi = (u32)(M32(m_)); }
  /* 1000240a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000240b mov edi, ecx */ { edi = (u32)(ecx); }
  /* 1000240d mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002410 cmp esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002412 jne 0x1000244c */ if (!ZF_) goto L_1000244c;
  /* 10002414 cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002416 jne 0x1000244c */ if (!ZF_) goto L_1000244c;
  /* 10002418 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000241b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000241c mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1000241e call 0x100020d0 */ esp -= 4; M32(esp) = 0x10002423u; SAVEALL; F_100020d0(c); ABI_CHECK(0x100020d0u, 0x1000241eu); RETCHK(0x10002423u, 0x1000241eu); LOADALL;
  /* 10002423 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002426 mov dword ptr [eax + 4], eax */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(eax); }
  /* 10002429 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000242c mov dword ptr [edi + 8], 0 */ { const u32 m_ = (u32)(edi + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 10002433 mov dword ptr [eax], eax */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(eax); }
  /* 10002435 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002438 mov dword ptr [eax + 8], eax */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(eax); }
  /* 1000243b mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1000243e mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10002440 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10002444 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002445 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002446 mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 10002448 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002449 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_1000244c:;
  /* 1000244c cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000244e je 0x100024ab */ if (ZF_) goto L_100024ab;
L_10002450:;
  /* 10002450 mov al, byte ptr [esi + 0x2d] */ { const u32 m_ = (u32)(esi + 0x2du); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002453 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002455 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002457 jne 0x1000249a */ if (!ZF_) goto L_1000249a;
  /* 10002459 mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000245c mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000245f test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002461 jne 0x1000247d */ if (!ZF_) goto L_1000247d;
  /* 10002463 mov esi, eax */ { esi = (u32)(eax); }
  /* 10002465 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10002467 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000246a test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000246c jne 0x1000249a */ if (!ZF_) goto L_1000249a;
  /* 1000246e mov edi, edi */ { edi = (u32)(edi); }
L_10002470:;
  /* 10002470 mov esi, eax */ { esi = (u32)(eax); }
  /* 10002472 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10002474 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002477 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002479 je 0x10002470 */ if (ZF_) goto L_10002470;
  /* 1000247b jmp 0x1000249a */ goto L_1000249a;
L_1000247d:;
  /* 1000247d mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002480 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002483 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002485 jne 0x10002498 */ if (!ZF_) goto L_10002498;
L_10002487:;
  /* 10002487 cmp esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000248a jne 0x10002498 */ if (!ZF_) goto L_10002498;
  /* 1000248c mov esi, eax */ { esi = (u32)(eax); }
  /* 1000248e mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002491 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002494 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002496 je 0x10002487 */ if (ZF_) goto L_10002487;
L_10002498:;
  /* 10002498 mov esi, eax */ { esi = (u32)(eax); }
L_1000249a:;
  /* 1000249a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1000249b lea eax, [esp + 0x18] */ eax = (u32)((u32)(esp + 0x18u));
  /* 1000249f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100024a0 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100024a2 call 0x10001dd0 */ esp -= 4; M32(esp) = 0x100024a7u; SAVEALL; F_10001dd0(c); ABI_CHECK(0x10001dd0u, 0x100024a2u); RETCHK(0x100024a7u, 0x100024a2u); LOADALL;
  /* 100024a7 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100024a9 jne 0x10002450 */ if (!ZF_) goto L_10002450;
L_100024ab:;
  /* 100024ab mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 100024af pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100024b0 mov dword ptr [eax], esi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(esi); }
  /* 100024b2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100024b3 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100024b4 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_100024c0(CPU *c) {
  NATIVE_HOOK(0x100024c0u) REGS; LOADALL;
L_100024c0:;
  /* 100024c0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100024c1 mov ebx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 100024c5 mov eax, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); eax = (u32)(M32(m_)); }
  /* 100024c8 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100024c9 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100024cb mov ecx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); ecx = (u32)(M32(m_)); }
  /* 100024ce push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100024cf mov edi, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edi = (u32)(M32(m_)); }
  /* 100024d2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100024d3 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100024d4 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 100024d6 call 0x10002280 */ esp -= 4; M32(esp) = 0x100024dbu; SAVEALL; F_10002280(c); ABI_CHECK(0x10002280u, 0x100024d6u); RETCHK(0x100024dbu, 0x100024d6u); LOADALL;
  /* 100024db mov dword ptr [edi + 4], eax */ { const u32 m_ = (u32)(edi + 0x4u); M32(m_) = (u32)(eax); }
  /* 100024de mov edx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edx = (u32)(M32(m_)); }
  /* 100024e1 mov dword ptr [esi + 8], edx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(edx); }
  /* 100024e4 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 100024e7 mov eax, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); eax = (u32)(M32(m_)); }
  /* 100024ea mov cl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100024ed test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100024ef jne 0x10002535 */ if (!ZF_) goto L_10002535;
  /* 100024f1 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 100024f3 mov bl, byte ptr [ecx + 0x2d] */ { const u32 m_ = (u32)(ecx + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100024f6 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100024f8 jne 0x1000250b */ if (!ZF_) goto L_1000250b;
  /* 100024fa lea ebx, [ebx] */ ebx = (u32)((u32)(ebx));
L_10002500:;
  /* 10002500 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10002502 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10002504 mov bl, byte ptr [ecx + 0x2d] */ { const u32 m_ = (u32)(ecx + 0x2du); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002507 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002509 je 0x10002500 */ if (ZF_) goto L_10002500;
L_1000250b:;
  /* 1000250b mov dword ptr [edx], eax */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(eax); }
  /* 1000250d mov esi, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); esi = (u32)(M32(m_)); }
  /* 10002510 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10002513 mov eax, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002516 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002519 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000251b jne 0x1000252c */ if (!ZF_) goto L_1000252c;
  /* 1000251d lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_10002520:;
  /* 10002520 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10002522 mov eax, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002525 mov dl, byte ptr [eax + 0x2d] */ { const u32 m_ = (u32)(eax + 0x2du); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002528 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000252a je 0x10002520 */ if (ZF_) goto L_10002520;
L_1000252c:;
  /* 1000252c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000252d mov dword ptr [esi + 8], ecx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10002530 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002531 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002532 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10002535:;
  /* 10002535 mov dword ptr [edx], edx */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(edx); }
  /* 10002537 mov esi, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); esi = (u32)(M32(m_)); }
  /* 1000253a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000253b mov dword ptr [esi + 8], esi */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(esi); }
  /* 1000253e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000253f pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002540 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10002550(CPU *c) {
  NATIVE_HOOK(0x10002550u) REGS; LOADALL;
L_10002550:;
  /* 10002550 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10002554 push 0x10008194 */ { u32 v_ = 0x10008194u; esp -= 4; M32(esp) = v_; }
  /* 10002559 call 0x10003b70 */ esp -= 4; M32(esp) = 0x1000255eu; SAVEALL; F_10003b70(c); ABI_CHECK(0x10003b70u, 0x10002559u); RETCHK(0x1000255eu, 0x10002559u); LOADALL;
  /* 1000255e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10002560 jne 0x10002565 */ if (!ZF_) goto L_10002565;
  /* 10002562 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10002565:;
  /* 10002565 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002566 push 0x10008188 */ { u32 v_ = 0x10008188u; esp -= 4; M32(esp) = v_; }
  /* 1000256b mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1000256d call 0x10003b70 */ esp -= 4; M32(esp) = 0x10002572u; SAVEALL; F_10003b70(c); ABI_CHECK(0x10003b70u, 0x1000256du); RETCHK(0x10002572u, 0x1000256du); LOADALL;
  /* 10002572 mov esi, eax */ { esi = (u32)(eax); }
  /* 10002574 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10002576 jne 0x1000257c */ if (!ZF_) goto L_1000257c;
  /* 10002578 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002579 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_1000257c:;
  /* 1000257c push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1000257d mov ebp, dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); ebp = (u32)(M32(m_)); }
  /* 10002580 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10002582 cmp ebp, 1 */ { u32 a_ = ebp, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002585 setne cl */ { ecx = (ecx & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 10002588 push 0x1000817c */ { u32 v_ = 0x1000817cu; esp -= 4; M32(esp) = v_; }
  /* 1000258d dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1000258e and ecx, esi */ { u32 a_ = ecx, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10002590 call 0x10004740 */ esp -= 4; M32(esp) = 0x10002595u; SAVEALL; F_10004740(c); ABI_CHECK(0x10004740u, 0x10002590u); RETCHK(0x10002595u, 0x10002590u); LOADALL;
  /* 10002595 mov ebp, eax */ { ebp = (u32)(eax); }
  /* 10002597 test ebp, ebp */ { u32 a_ = ebp, b_ = ebp; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10002599 jne 0x100025a0 */ if (!ZF_) goto L_100025a0;
  /* 1000259b pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000259c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000259d ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_100025a0:;
  /* 100025a0 mov esi, dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); esi = (u32)(M32(m_)); }
  /* 100025a3 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100025a5 je 0x100025fd */ if (ZF_) goto L_100025fd;
  /* 100025a7 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100025a8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
L_100025a9:;
  /* 100025a9 cmp dword ptr [esi + 0x14], 1 */ { const u32 m_ = (u32)(esi + 0x14u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100025ad jne 0x100025f4 */ if (!ZF_) goto L_100025f4;
  /* 100025af push 0x10008178 */ { u32 v_ = 0x10008178u; esp -= 4; M32(esp) = v_; }
  /* 100025b4 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 100025b6 call 0x10004740 */ esp -= 4; M32(esp) = 0x100025bbu; SAVEALL; F_10004740(c); ABI_CHECK(0x10004740u, 0x100025b6u); RETCHK(0x100025bbu, 0x100025b6u); LOADALL;
  /* 100025bb mov ebx, eax */ { ebx = (u32)(eax); }
  /* 100025bd test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100025bf je 0x100025f4 */ if (ZF_) goto L_100025f4;
  /* 100025c1 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 100025c2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 100025c4 call 0x10004740 */ esp -= 4; M32(esp) = 0x100025c9u; SAVEALL; F_10004740(c); ABI_CHECK(0x10004740u, 0x100025c4u); RETCHK(0x100025c9u, 0x100025c4u); LOADALL;
  /* 100025c9 mov edi, eax */ { edi = (u32)(eax); }
  /* 100025cb test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100025cd je 0x100025f4 */ if (ZF_) goto L_100025f4;
  /* 100025cf push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100025d0 call dword ptr [0x100080b0] */ { const u32 m_ = (u32)(0x100080b0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100025d6u; SAVEALL; call_ind(c, t_); RETCHK(0x100025d6u, 0x100025d0u); LOADALL; }
  /* 100025d6 mov ecx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); ecx = (u32)(M32(m_)); }
  /* 100025da add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100025dd mov dword ptr [esp + 0x18], eax */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(eax); }
  /* 100025e1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100025e2 lea eax, [esp + 0x1c] */ eax = (u32)((u32)(esp + 0x1cu));
  /* 100025e6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100025e7 call 0x10002330 */ esp -= 4; M32(esp) = 0x100025ecu; SAVEALL; F_10002330(c); ABI_CHECK(0x10002330u, 0x100025e7u); RETCHK(0x100025ecu, 0x100025e7u); LOADALL;
  /* 100025ec mov ecx, eax */ { ecx = (u32)(eax); }
  /* 100025ee call dword ptr [0x10008040] */ { const u32 m_ = (u32)(0x10008040u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100025f4u; SAVEALL; call_ind(c, t_); RETCHK(0x100025f4u, 0x100025eeu); LOADALL; }
L_100025f4:;
  /* 100025f4 mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 100025f7 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100025f9 jne 0x100025a9 */ if (!ZF_) goto L_100025a9;
  /* 100025fb pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100025fc pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_100025fd:;
  /* 100025fd pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 100025fe mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 10002603 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002604 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10002610(CPU *c) {
  NATIVE_HOOK(0x10002610u) REGS; LOADALL;
L_10002610:;
  /* 10002610 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10002611 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002612 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10002614 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002617 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10002619 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000261a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1000261b lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 1000261f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002620 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002622 call 0x10002400 */ esp -= 4; M32(esp) = 0x10002627u; SAVEALL; F_10002400(c); ABI_CHECK(0x10002400u, 0x10002622u); RETCHK(0x10002627u, 0x10002622u); LOADALL;
  /* 10002627 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1000262a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1000262b call 0x10006e46 */ esp -= 4; M32(esp) = 0x10002630u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x1000262bu); RETCHK(0x10002630u, 0x1000262bu); LOADALL;
  /* 10002630 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002633 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10002635 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 10002638 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 1000263b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000263c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1000263d ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10002640(CPU *c) {
  NATIVE_HOOK(0x10002640u) REGS; LOADALL;
L_10002640:;
  /* 10002640 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002641 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10002643 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10002645 push 0x10007350 */ { u32 v_ = 0x10007350u; esp -= 4; M32(esp) = v_; }
  /* 1000264a mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10002650 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002651 mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10002658 sub esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000265b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1000265c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000265d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000265e mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10002660 mov dword ptr [ebp - 0x10], esp */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); M32(m_) = (u32)(esp); }
  /* 10002663 mov dword ptr [ebp - 0x14], esi */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(esi); }
  /* 10002666 call 0x100018d0 */ esp -= 4; M32(esp) = 0x1000266bu; SAVEALL; F_100018d0(c); ABI_CHECK(0x100018d0u, 0x10002666u); RETCHK(0x1000266bu, 0x10002666u); LOADALL;
  /* 1000266b mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 1000266e mov byte ptr [eax + 0x2d], 1 */ { const u32 m_ = (u32)(eax + 0x2du); M8(m_) = (u8)(0x1u); }
  /* 10002672 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002675 mov dword ptr [eax + 4], eax */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(eax); }
  /* 10002678 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000267b mov dword ptr [eax], eax */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(eax); }
  /* 1000267d mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002680 mov dword ptr [eax + 8], eax */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(eax); }
  /* 10002683 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002686 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002687 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002689 mov dword ptr [esi + 8], 0 */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 10002690 mov dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x0u); }
  /* 10002697 call 0x100024c0 */ esp -= 4; M32(esp) = 0x1000269cu; SAVEALL; F_100024c0(c); ABI_CHECK(0x100024c0u, 0x10002697u); RETCHK(0x1000269cu, 0x10002697u); LOADALL;
  /* 1000269c mov ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 1000269f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100026a0 mov eax, esi */ { eax = (u32)(esi); }
  /* 100026a2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100026a3 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100026aa pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100026ab mov esp, ebp */ { esp = (u32)(ebp); }
  /* 100026ad pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 100026ae ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100026b1(CPU *c) {
  NATIVE_HOOK(0x100026b1u) REGS; LOADALL;
L_100026b1:;
  /* 100026b1 mov ecx, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); ecx = (u32)(M32(m_)); }
  /* 100026b4 call 0x10002610 */ esp -= 4; M32(esp) = 0x100026b9u; SAVEALL; F_10002610(c); ABI_CHECK(0x10002610u, 0x100026b4u); RETCHK(0x100026b9u, 0x100026b4u); LOADALL;
  /* 100026b9 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100026bb push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100026bd call 0x10006e40 */ { SAVEALL; rt_throw(c, 0x100080c4u); }
  /* 100026c2 int3 */ TRAP(0x100026c2u, "int3");
}

void F_100026d0(CPU *c) {
  NATIVE_HOOK(0x100026d0u) REGS; LOADALL;
L_100026d0:;
  /* 100026d0 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 100026d2 push 0x10007369 */ { u32 v_ = 0x10007369u; esp -= 4; M32(esp) = v_; }
  /* 100026d7 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 100026dd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100026de mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 100026e5 sub esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100026e8 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100026e9 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100026ea mov edi, ecx */ { edi = (u32)(ecx); }
  /* 100026ec mov dword ptr [esp + 8], edi */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(edi); }
  /* 100026f0 mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 100026f3 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 100026f5 lea esi, [edi + 0x1c] */ esi = (u32)((u32)(edi + 0x1cu));
  /* 100026f8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100026f9 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100026fa lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 100026fe push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100026ff mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002701 mov dword ptr [esp + 0x24], 0 */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(0x0u); }
  /* 10002709 call 0x10002400 */ esp -= 4; M32(esp) = 0x1000270eu; SAVEALL; F_10002400(c); ABI_CHECK(0x10002400u, 0x10002709u); RETCHK(0x1000270eu, 0x10002709u); LOADALL;
  /* 1000270e mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002711 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002712 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10002717u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10002712u); RETCHK(0x10002717u, 0x10002712u); LOADALL;
  /* 10002717 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000271a mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1000271c mov dword ptr [esi + 4], 0 */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(0x0u); }
  /* 10002723 mov dword ptr [esi + 8], 0 */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 1000272a mov dword ptr [esp + 0x18], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(0xffffffffu); }
  /* 10002732 call dword ptr [0x1000804c] */ { const u32 m_ = (u32)(0x1000804cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002738u; SAVEALL; call_ind(c, t_); RETCHK(0x10002738u, 0x10002732u); LOADALL; }
  /* 10002738 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1000273c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000273d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000273e mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10002745 add esp, 0x14 */ { u32 a_ = esp, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002748 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10002750(CPU *c) {
  NATIVE_HOOK(0x10002750u) REGS; LOADALL;
L_10002750:;
  /* 10002750 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10002752 push 0x10007389 */ { u32 v_ = 0x10007389u; esp -= 4; M32(esp) = v_; }
  /* 10002757 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1000275d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000275e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10002765 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10002766 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002767 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002768 mov edi, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); edi = (u32)(M32(m_)); }
  /* 1000276c mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1000276e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000276f mov dword ptr [esp + 0xc], esi */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(esi); }
  /* 10002773 call dword ptr [0x1000803c] */ { const u32 m_ = (u32)(0x1000803cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002779u; SAVEALL; call_ind(c, t_); RETCHK(0x10002779u, 0x10002773u); LOADALL; }
  /* 10002779 add edi, 0x1c */ { u32 a_ = edi, b_ = 0x1cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1000277c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000277d lea ecx, [esi + 0x1c] */ ecx = (u32)((u32)(esi + 0x1cu));
  /* 10002780 mov dword ptr [esp + 0x18], 0 */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(0x0u); }
  /* 10002788 call 0x10002640 */ esp -= 4; M32(esp) = 0x1000278du; SAVEALL; F_10002640(c); ABI_CHECK(0x10002640u, 0x10002788u); RETCHK(0x1000278du, 0x10002788u); LOADALL;
  /* 1000278d mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10002791 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002792 mov eax, esi */ { eax = (u32)(esi); }
  /* 10002794 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002795 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 1000279c add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000279f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100027b0(CPU *c) {
  NATIVE_HOOK(0x100027b0u) REGS; LOADALL;
L_100027b0:;
  /* 100027b0 add ecx, 0xc */ { u32 a_ = ecx, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 100027b3 jmp 0x100026d0 */ SAVEALL; F_100026d0(c); return;
}

void F_100027c0(CPU *c) {
  NATIVE_HOOK(0x100027c0u) REGS; LOADALL;
L_100027c0:;
  /* 100027c0 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 100027c2 push 0x10007389 */ { u32 v_ = 0x10007389u; esp -= 4; M32(esp) = v_; }
  /* 100027c7 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 100027cd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100027ce mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 100027d5 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100027d6 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 100027da push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100027db mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100027dd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100027de mov dword ptr [esp + 8], esi */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(esi); }
  /* 100027e2 call dword ptr [0x1000803c] */ { const u32 m_ = (u32)(0x1000803cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100027e8u; SAVEALL; call_ind(c, t_); RETCHK(0x100027e8u, 0x100027e2u); LOADALL; }
  /* 100027e8 mov ecx, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 100027ec push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100027ed lea ecx, [esi + 0x1c] */ ecx = (u32)((u32)(esi + 0x1cu));
  /* 100027f0 mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 100027f8 call 0x10002640 */ esp -= 4; M32(esp) = 0x100027fdu; SAVEALL; F_10002640(c); ABI_CHECK(0x10002640u, 0x100027f8u); RETCHK(0x100027fdu, 0x100027f8u); LOADALL;
  /* 100027fd mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10002801 mov eax, esi */ { eax = (u32)(esi); }
  /* 10002803 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002804 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 1000280b add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000280e ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10002820(CPU *c) {
  NATIVE_HOOK(0x10002820u) REGS; LOADALL;
L_10002820:;
  /* 10002820 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002821 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10002823 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10002825 push 0x100073b1 */ { u32 v_ = 0x100073b1u; esp -= 4; M32(esp) = v_; }
  /* 1000282a mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10002830 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002831 mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10002838 sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000283b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1000283c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000283d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000283e mov dword ptr [ebp - 0x10], esp */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); M32(m_) = (u32)(esp); }
  /* 10002841 push 0x38 */ { u32 v_ = 0x38u; esp -= 4; M32(esp) = v_; }
  /* 10002843 call 0x10006e4c */ esp -= 4; M32(esp) = 0x10002848u; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x10002843u); RETCHK(0x10002848u, 0x10002843u); LOADALL;
  /* 10002848 mov esi, eax */ { esi = (u32)(eax); }
  /* 1000284a add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000284d mov dword ptr [ebp - 0x14], esi */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(esi); }
  /* 10002850 mov dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x0u); }
  /* 10002857 mov dword ptr [ebp - 0x18], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esi); }
  /* 1000285a test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000285c mov byte ptr [ebp - 4], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M8(m_) = (u8)(0x1u); }
  /* 10002860 je 0x10002889 */ if (ZF_) goto L_10002889;
  /* 10002862 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002865 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10002868 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 1000286b mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 1000286d mov eax, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10002870 mov dword ptr [esi + 4], ecx */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10002873 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002874 lea ecx, [esi + 0xc] */ ecx = (u32)((u32)(esi + 0xcu));
  /* 10002877 mov dword ptr [esi + 8], edx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(edx); }
  /* 1000287a call 0x10002750 */ esp -= 4; M32(esp) = 0x1000287fu; SAVEALL; F_10002750(c); ABI_CHECK(0x10002750u, 0x1000287au); RETCHK(0x1000287fu, 0x1000287au); LOADALL;
  /* 1000287f mov cl, byte ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002882 mov byte ptr [esi + 0x34], cl */ { const u32 m_ = (u32)(esi + 0x34u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10002885 mov byte ptr [esi + 0x35], 0 */ { const u32 m_ = (u32)(esi + 0x35u); M8(m_) = (u8)(0x0u); }
L_10002889:;
  /* 10002889 mov ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 1000288c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000288d mov eax, esi */ { eax = (u32)(esi); }
  /* 1000288f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002890 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10002897 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002898 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 1000289a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000289b ret 0x14 */ c->popped = M32(esp); esp += 24u; SAVEALL; return;
}

void F_1000289e(CPU *c) {
  NATIVE_HOOK(0x1000289eu) REGS; LOADALL;
L_1000289e:;
  /* 1000289e mov edx, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); edx = (u32)(M32(m_)); }
  /* 100028a1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 100028a2 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100028a7u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100028a2u); RETCHK(0x100028a7u, 0x100028a2u); LOADALL;
  /* 100028a7 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100028aa push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100028ac push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100028ae call 0x10006e40 */ { SAVEALL; rt_throw(c, 0x100080c4u); }
  /* 100028b3 int3 */ TRAP(0x100028b3u, "int3");
}

void F_100028c0(CPU *c) {
  NATIVE_HOOK(0x100028c0u) REGS; LOADALL;
L_100028c0:;
  /* 100028c0 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 100028c6 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 100028c8 push 0x100073d2 */ { u32 v_ = 0x100073d2u; esp -= 4; M32(esp) = v_; }
  /* 100028cd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100028ce mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 100028d5 sub esp, 0x44 */ { u32 a_ = esp, b_ = 0x44u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100028d8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100028d9 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 100028db cmp dword ptr [edi + 8], 0x6666665 */ { const u32 m_ = (u32)(edi + 0x8u); u32 a_ = M32(m_), b_ = 0x6666665u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100028e2 jb 0x1000293d */ if (CF_) goto L_1000293d;
  /* 100028e4 push 0x10008144 */ { u32 v_ = 0x10008144u; esp -= 4; M32(esp) = v_; }
  /* 100028e9 lea ecx, [esp + 8] */ ecx = (u32)((u32)(esp + 0x8u));
  /* 100028ed call dword ptr [0x10008050] */ { const u32 m_ = (u32)(0x10008050u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100028f3u; SAVEALL; call_ind(c, t_); RETCHK(0x100028f3u, 0x100028edu); LOADALL; }
  /* 100028f3 lea ecx, [esp + 0x20] */ ecx = (u32)((u32)(esp + 0x20u));
  /* 100028f7 mov dword ptr [esp + 0x50], 0 */ { const u32 m_ = (u32)(esp + 0x50u); M32(m_) = (u32)(0x0u); }
  /* 100028ff call dword ptr [0x100080bc] */ { const u32 m_ = (u32)(0x100080bcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002905u; SAVEALL; call_ind(c, t_); RETCHK(0x10002905u, 0x100028ffu); LOADALL; }
  /* 10002905 lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 10002909 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000290a lea ecx, [esp + 0x30] */ ecx = (u32)((u32)(esp + 0x30u));
  /* 1000290e mov byte ptr [esp + 0x54], 1 */ { const u32 m_ = (u32)(esp + 0x54u); M8(m_) = (u8)(0x1u); }
  /* 10002913 mov dword ptr [esp + 0x24], 0x10008114 */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(0x10008114u); }
  /* 1000291b call dword ptr [0x1000803c] */ { const u32 m_ = (u32)(0x1000803cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002921u; SAVEALL; call_ind(c, t_); RETCHK(0x10002921u, 0x1000291bu); LOADALL; }
  /* 10002921 push 0x10008bc0 */ { u32 v_ = 0x10008bc0u; esp -= 4; M32(esp) = v_; }
  /* 10002926 lea ecx, [esp + 0x24] */ ecx = (u32)((u32)(esp + 0x24u));
  /* 1000292a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1000292b mov byte ptr [esp + 0x58], 0 */ { const u32 m_ = (u32)(esp + 0x58u); M8(m_) = (u8)(0x0u); }
  /* 10002930 mov dword ptr [esp + 0x28], 0x1000811c */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(0x1000811cu); }
  /* 10002938 call 0x10006e40 */ { SAVEALL; rt_throw(c, 0x100080c4u); }
L_1000293d:;
  /* 1000293d mov edx, dword ptr [esp + 0x64] */ { const u32 m_ = (u32)(esp + 0x64u); edx = (u32)(M32(m_)); }
  /* 10002941 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002944 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002945 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002946 mov esi, dword ptr [esp + 0x68] */ { const u32 m_ = (u32)(esp + 0x68u); esi = (u32)(M32(m_)); }
  /* 1000294a push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1000294c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1000294d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000294e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000294f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002950 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10002952 call 0x10002820 */ esp -= 4; M32(esp) = 0x10002957u; SAVEALL; F_10002820(c); ABI_CHECK(0x10002820u, 0x10002952u); RETCHK(0x10002957u, 0x10002952u); LOADALL;
  /* 10002957 mov ebx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1000295a mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1000295c mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000295f inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10002960 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002962 mov dword ptr [esp + 0x6c], ecx */ { const u32 m_ = (u32)(esp + 0x6cu); M32(m_) = (u32)(ecx); }
  /* 10002966 mov dword ptr [edi + 8], ebx */ { const u32 m_ = (u32)(edi + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10002969 jne 0x1000297b */ if (!ZF_) goto L_1000297b;
  /* 1000296b mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 1000296e mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002971 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10002973 mov edx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); edx = (u32)(M32(m_)); }
  /* 10002976 mov dword ptr [edx + 8], ecx */ { const u32 m_ = (u32)(edx + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10002979 jmp 0x1000299e */ goto L_1000299e;
L_1000297b:;
  /* 1000297b mov al, byte ptr [esp + 0x64] */ { const u32 m_ = (u32)(esp + 0x64u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000297f test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002981 je 0x10002990 */ if (ZF_) goto L_10002990;
  /* 10002983 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 10002985 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002988 cmp esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000298a jne 0x1000299e */ if (!ZF_) goto L_1000299e;
  /* 1000298c mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 1000298e jmp 0x1000299e */ goto L_1000299e;
L_10002990:;
  /* 10002990 mov dword ptr [esi + 8], ecx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10002993 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002996 cmp esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002999 jne 0x1000299e */ if (!ZF_) goto L_1000299e;
  /* 1000299b mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
L_1000299e:;
  /* 1000299e mov edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edx = (u32)(M32(m_)); }
  /* 100029a1 cmp byte ptr [edx + 0x34], 0 */ { const u32 m_ = (u32)(edx + 0x34u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 100029a5 lea eax, [ecx + 4] */ eax = (u32)((u32)(ecx + 0x4u));
  /* 100029a8 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100029aa mov bl, 1 */ { ebx = (ebx & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 100029ac jne 0x10002a57 */ if (!ZF_) goto L_10002a57;
  /* 100029b2 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
L_100029b3:;
  /* 100029b3 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 100029b5 mov ebp, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ebp = (u32)(M32(m_)); }
  /* 100029b8 mov edx, dword ptr [ebp] */ { const u32 m_ = (u32)(ebp); edx = (u32)(M32(m_)); }
  /* 100029bb cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100029bd jne 0x10002a0f */ if (!ZF_) goto L_10002a0f;
  /* 100029bf mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 100029c2 cmp byte ptr [edx + 0x34], 0 */ { const u32 m_ = (u32)(edx + 0x34u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 100029c6 jne 0x100029e0 */ if (!ZF_) goto L_100029e0;
L_100029c8:;
  /* 100029c8 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 100029ca mov byte ptr [ecx + 0x34], bl */ { const u32 m_ = (u32)(ecx + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 100029cd mov byte ptr [edx + 0x34], bl */ { const u32 m_ = (u32)(edx + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 100029d0 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 100029d2 mov ecx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 100029d5 mov byte ptr [ecx + 0x34], 0 */ { const u32 m_ = (u32)(ecx + 0x34u); M8(m_) = (u8)(0x0u); }
  /* 100029d9 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 100029db mov esi, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); esi = (u32)(M32(m_)); }
  /* 100029de jmp 0x10002a41 */ goto L_10002a41;
L_100029e0:;
  /* 100029e0 cmp esi, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100029e3 jne 0x100029ef */ if (!ZF_) goto L_100029ef;
  /* 100029e5 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100029e7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100029e8 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100029ea call 0x10001730 */ esp -= 4; M32(esp) = 0x100029efu; SAVEALL; F_10001730(c); ABI_CHECK(0x10001730u, 0x100029eau); RETCHK(0x100029efu, 0x100029eau); LOADALL;
L_100029ef:;
  /* 100029ef mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 100029f2 mov byte ptr [eax + 0x34], bl */ { const u32 m_ = (u32)(eax + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 100029f5 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 100029f8 mov edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edx = (u32)(M32(m_)); }
  /* 100029fb mov byte ptr [edx + 0x34], 0 */ { const u32 m_ = (u32)(edx + 0x34u); M8(m_) = (u8)(0x0u); }
  /* 100029ff mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002a02 mov ecx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10002a05 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10002a06 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10002a08 call 0x10001370 */ esp -= 4; M32(esp) = 0x10002a0du; SAVEALL; F_10001370(c); ABI_CHECK(0x10001370u, 0x10002a08u); RETCHK(0x10002a0du, 0x10002a08u); LOADALL;
  /* 10002a0d jmp 0x10002a41 */ goto L_10002a41;
L_10002a0f:;
  /* 10002a0f cmp byte ptr [edx + 0x34], 0 */ { const u32 m_ = (u32)(edx + 0x34u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002a13 je 0x100029c8 */ if (ZF_) goto L_100029c8;
  /* 10002a15 cmp esi, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002a17 jne 0x10002a23 */ if (!ZF_) goto L_10002a23;
  /* 10002a19 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10002a1b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002a1c mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10002a1e call 0x10001370 */ esp -= 4; M32(esp) = 0x10002a23u; SAVEALL; F_10001370(c); ABI_CHECK(0x10001370u, 0x10002a1eu); RETCHK(0x10002a23u, 0x10002a1eu); LOADALL;
L_10002a23:;
  /* 10002a23 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002a26 mov byte ptr [eax + 0x34], bl */ { const u32 m_ = (u32)(eax + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002a29 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10002a2c mov edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edx = (u32)(M32(m_)); }
  /* 10002a2f mov byte ptr [edx + 0x34], 0 */ { const u32 m_ = (u32)(edx + 0x34u); M8(m_) = (u8)(0x0u); }
  /* 10002a33 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002a36 mov ecx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10002a39 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10002a3a mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10002a3c call 0x10001730 */ esp -= 4; M32(esp) = 0x10002a41u; SAVEALL; F_10001730(c); ABI_CHECK(0x10001730u, 0x10002a3cu); RETCHK(0x10002a41u, 0x10002a3cu); LOADALL;
L_10002a41:;
  /* 10002a41 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 10002a44 mov cl, byte ptr [edx + 0x34] */ { const u32 m_ = (u32)(edx + 0x34u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002a47 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002a49 lea eax, [esi + 4] */ eax = (u32)((u32)(esi + 0x4u));
  /* 10002a4c je 0x100029b3 */ if (ZF_) goto L_100029b3;
  /* 10002a52 mov ecx, dword ptr [esp + 0x70] */ { const u32 m_ = (u32)(esp + 0x70u); ecx = (u32)(M32(m_)); }
  /* 10002a56 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
L_10002a57:;
  /* 10002a57 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002a5a mov edx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); edx = (u32)(M32(m_)); }
  /* 10002a5d mov eax, dword ptr [esp + 0x60] */ { const u32 m_ = (u32)(esp + 0x60u); eax = (u32)(M32(m_)); }
  /* 10002a61 mov byte ptr [edx + 0x34], bl */ { const u32 m_ = (u32)(edx + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002a64 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002a65 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10002a67 mov ecx, dword ptr [esp + 0x4c] */ { const u32 m_ = (u32)(esp + 0x4cu); ecx = (u32)(M32(m_)); }
  /* 10002a6b pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002a6c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002a6d mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10002a74 add esp, 0x50 */ { u32 a_ = esp, b_ = 0x50u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002a77 ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
}

void F_10002a80(CPU *c) {
  NATIVE_HOOK(0x10002a80u) REGS; LOADALL;
L_10002a80:;
  /* 10002a80 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10002a81 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002a82 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002a83 mov ebp, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); ebp = (u32)(M32(m_)); }
  /* 10002a87 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002a88 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10002a8a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002a8b mov edi, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); edi = (u32)(M32(m_)); }
  /* 10002a8e mov esi, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); esi = (u32)(M32(m_)); }
  /* 10002a91 mov cl, byte ptr [esi + 0x35] */ { const u32 m_ = (u32)(esi + 0x35u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002a94 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002a96 mov al, 1 */ { eax = (eax & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 10002a98 mov byte ptr [esp + 0x10], al */ { const u32 m_ = (u32)(esp + 0x10u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10002a9c jne 0x10002ac6 */ if (!ZF_) goto L_10002ac6;
  /* 10002a9e mov edi, edi */ { edi = (u32)(edi); }
L_10002aa0:;
  /* 10002aa0 lea eax, [esi + 0xc] */ eax = (u32)((u32)(esi + 0xcu));
  /* 10002aa3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002aa4 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002aa5 mov edi, esi */ { edi = (u32)(esi); }
  /* 10002aa7 call dword ptr [0x10008048] */ { const u32 m_ = (u32)(0x10008048u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002aadu; SAVEALL; call_ind(c, t_); RETCHK(0x10002aadu, 0x10002aa7u); LOADALL; }
  /* 10002aad add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002ab0 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002ab2 mov byte ptr [esp + 0x10], al */ { const u32 m_ = (u32)(esp + 0x10u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10002ab6 je 0x10002abc */ if (ZF_) goto L_10002abc;
  /* 10002ab8 mov esi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); esi = (u32)(M32(m_)); }
  /* 10002aba jmp 0x10002abf */ goto L_10002abf;
L_10002abc:;
  /* 10002abc mov esi, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); esi = (u32)(M32(m_)); }
L_10002abf:;
  /* 10002abf mov cl, byte ptr [esi + 0x35] */ { const u32 m_ = (u32)(esi + 0x35u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002ac2 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002ac4 je 0x10002aa0 */ if (ZF_) goto L_10002aa0;
L_10002ac6:;
  /* 10002ac6 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002ac8 mov esi, edi */ { esi = (u32)(edi); }
  /* 10002aca mov dword ptr [esp + 0x1c], esi */ { const u32 m_ = (u32)(esp + 0x1cu); M32(m_) = (u32)(esi); }
  /* 10002ace je 0x10002b08 */ if (ZF_) goto L_10002b08;
  /* 10002ad0 mov ecx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10002ad3 cmp edi, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002ad5 jne 0x10002afb */ if (!ZF_) goto L_10002afb;
  /* 10002ad7 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002ad8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002ad9 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10002adb lea edx, [esp + 0x28] */ edx = (u32)((u32)(esp + 0x28u));
  /* 10002adf push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10002ae0 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10002ae2 call 0x100028c0 */ esp -= 4; M32(esp) = 0x10002ae7u; SAVEALL; F_100028c0(c); ABI_CHECK(0x100028c0u, 0x10002ae2u); RETCHK(0x10002ae7u, 0x10002ae2u); LOADALL;
  /* 10002ae7 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10002ae9 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10002aed pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002aee pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002aef pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002af0 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10002af2 mov byte ptr [eax + 4], 1 */ { const u32 m_ = (u32)(eax + 0x4u); M8(m_) = (u8)(0x1u); }
  /* 10002af6 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002af7 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10002af8 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10002afb:;
  /* 10002afb lea ecx, [esp + 0x1c] */ ecx = (u32)((u32)(esp + 0x1cu));
  /* 10002aff call 0x10001470 */ esp -= 4; M32(esp) = 0x10002b04u; SAVEALL; F_10001470(c); ABI_CHECK(0x10001470u, 0x10002affu); RETCHK(0x10002b04u, 0x10002affu); LOADALL;
  /* 10002b04 mov esi, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); esi = (u32)(M32(m_)); }
L_10002b08:;
  /* 10002b08 lea edx, [esi + 0xc] */ edx = (u32)((u32)(esi + 0xcu));
  /* 10002b0b push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002b0c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10002b0d call dword ptr [0x10008048] */ { const u32 m_ = (u32)(0x10008048u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002b13u; SAVEALL; call_ind(c, t_); RETCHK(0x10002b13u, 0x10002b0du); LOADALL; }
  /* 10002b13 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002b16 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002b18 je 0x10002b41 */ if (ZF_) goto L_10002b41;
  /* 10002b1a mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10002b1e push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002b1f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002b20 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002b21 lea ecx, [esp + 0x28] */ ecx = (u32)((u32)(esp + 0x28u));
  /* 10002b25 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10002b26 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10002b28 call 0x100028c0 */ esp -= 4; M32(esp) = 0x10002b2du; SAVEALL; F_100028c0(c); ABI_CHECK(0x100028c0u, 0x10002b28u); RETCHK(0x10002b2du, 0x10002b28u); LOADALL;
  /* 10002b2d mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10002b2f mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10002b33 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002b34 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002b35 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002b36 mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 10002b38 mov byte ptr [eax + 4], 1 */ { const u32 m_ = (u32)(eax + 0x4u); M8(m_) = (u8)(0x1u); }
  /* 10002b3c pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002b3d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10002b3e ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10002b41:;
  /* 10002b41 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10002b45 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002b46 mov dword ptr [eax], esi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(esi); }
  /* 10002b48 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002b49 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002b4a mov byte ptr [eax + 4], 0 */ { const u32 m_ = (u32)(eax + 0x4u); M8(m_) = (u8)(0x0u); }
  /* 10002b4e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002b4f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10002b50 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10002b60(CPU *c) {
  NATIVE_HOOK(0x10002b60u) REGS; LOADALL;
L_10002b60:;
  /* 10002b60 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10002b66 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10002b68 push 0x100073d2 */ { u32 v_ = 0x100073d2u; esp -= 4; M32(esp) = v_; }
  /* 10002b6d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002b6e mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10002b72 mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10002b79 sub esp, 0x48 */ { u32 a_ = esp, b_ = 0x48u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002b7c push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002b7d mov ebp, ecx */ { ebp = (u32)(ecx); }
  /* 10002b7f mov cl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002b82 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002b84 je 0x10002bdf */ if (ZF_) goto L_10002bdf;
  /* 10002b86 push 0x1000815c */ { u32 v_ = 0x1000815cu; esp -= 4; M32(esp) = v_; }
  /* 10002b8b lea ecx, [esp + 0xc] */ ecx = (u32)((u32)(esp + 0xcu));
  /* 10002b8f call dword ptr [0x10008050] */ { const u32 m_ = (u32)(0x10008050u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002b95u; SAVEALL; call_ind(c, t_); RETCHK(0x10002b95u, 0x10002b8fu); LOADALL; }
  /* 10002b95 lea ecx, [esp + 0x24] */ ecx = (u32)((u32)(esp + 0x24u));
  /* 10002b99 mov dword ptr [esp + 0x54], 0 */ { const u32 m_ = (u32)(esp + 0x54u); M32(m_) = (u32)(0x0u); }
  /* 10002ba1 call dword ptr [0x100080bc] */ { const u32 m_ = (u32)(0x100080bcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002ba7u; SAVEALL; call_ind(c, t_); RETCHK(0x10002ba7u, 0x10002ba1u); LOADALL; }
  /* 10002ba7 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10002bab push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002bac lea ecx, [esp + 0x34] */ ecx = (u32)((u32)(esp + 0x34u));
  /* 10002bb0 mov byte ptr [esp + 0x58], 1 */ { const u32 m_ = (u32)(esp + 0x58u); M8(m_) = (u8)(0x1u); }
  /* 10002bb5 mov dword ptr [esp + 0x28], 0x10008114 */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(0x10008114u); }
  /* 10002bbd call dword ptr [0x1000803c] */ { const u32 m_ = (u32)(0x1000803cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002bc3u; SAVEALL; call_ind(c, t_); RETCHK(0x10002bc3u, 0x10002bbdu); LOADALL; }
  /* 10002bc3 push 0x10008c20 */ { u32 v_ = 0x10008c20u; esp -= 4; M32(esp) = v_; }
  /* 10002bc8 lea ecx, [esp + 0x28] */ ecx = (u32)((u32)(esp + 0x28u));
  /* 10002bcc push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10002bcd mov byte ptr [esp + 0x5c], 0 */ { const u32 m_ = (u32)(esp + 0x5cu); M8(m_) = (u8)(0x0u); }
  /* 10002bd2 mov dword ptr [esp + 0x2c], 0x10008124 */ { const u32 m_ = (u32)(esp + 0x2cu); M32(m_) = (u32)(0x10008124u); }
  /* 10002bda call 0x10006e40 */ { SAVEALL; rt_throw(c, 0x100080c4u); }
L_10002bdf:;
  /* 10002bdf push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002be0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002be1 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 10002be3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002be4 lea ecx, [esp + 0x6c] */ ecx = (u32)((u32)(esp + 0x6cu));
  /* 10002be8 mov dword ptr [esp + 0x10], ebx */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(ebx); }
  /* 10002bec call 0x100014d0 */ esp -= 4; M32(esp) = 0x10002bf1u; SAVEALL; F_100014d0(c); ABI_CHECK(0x100014d0u, 0x10002becu); RETCHK(0x10002bf1u, 0x10002becu); LOADALL;
  /* 10002bf1 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 10002bf3 mov cl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002bf6 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002bf8 je 0x10002bff */ if (ZF_) goto L_10002bff;
  /* 10002bfa mov edi, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edi = (u32)(M32(m_)); }
  /* 10002bfd jmp 0x10002c18 */ goto L_10002c18;
L_10002bff:;
  /* 10002bff mov edx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edx = (u32)(M32(m_)); }
  /* 10002c02 mov cl, byte ptr [edx + 0x35] */ { const u32 m_ = (u32)(edx + 0x35u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002c05 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002c07 je 0x10002c0d */ if (ZF_) goto L_10002c0d;
  /* 10002c09 mov edi, eax */ { edi = (u32)(eax); }
  /* 10002c0b jmp 0x10002c18 */ goto L_10002c18;
L_10002c0d:;
  /* 10002c0d mov ecx, dword ptr [esp + 0x6c] */ { const u32 m_ = (u32)(esp + 0x6cu); ecx = (u32)(M32(m_)); }
  /* 10002c11 cmp ecx, ebx */ { u32 a_ = ecx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002c13 mov edi, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); edi = (u32)(M32(m_)); }
  /* 10002c16 jne 0x10002c86 */ if (!ZF_) goto L_10002c86;
L_10002c18:;
  /* 10002c18 mov al, byte ptr [edi + 0x35] */ { const u32 m_ = (u32)(edi + 0x35u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002c1b test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002c1d mov esi, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); esi = (u32)(M32(m_)); }
  /* 10002c20 jne 0x10002c25 */ if (!ZF_) goto L_10002c25;
  /* 10002c22 mov dword ptr [edi + 4], esi */ { const u32 m_ = (u32)(edi + 0x4u); M32(m_) = (u32)(esi); }
L_10002c25:;
  /* 10002c25 mov eax, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002c28 cmp dword ptr [eax + 4], ebx */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002c2b jne 0x10002c32 */ if (!ZF_) goto L_10002c32;
  /* 10002c2d mov dword ptr [eax + 4], edi */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(edi); }
  /* 10002c30 jmp 0x10002c3d */ goto L_10002c3d;
L_10002c32:;
  /* 10002c32 cmp dword ptr [esi], ebx */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002c34 jne 0x10002c3a */ if (!ZF_) goto L_10002c3a;
  /* 10002c36 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 10002c38 jmp 0x10002c3d */ goto L_10002c3d;
L_10002c3a:;
  /* 10002c3a mov dword ptr [esi + 8], edi */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(edi); }
L_10002c3d:;
  /* 10002c3d mov ebx, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); ebx = (u32)(M32(m_)); }
  /* 10002c40 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 10002c42 cmp eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002c46 jne 0x10002c5e */ if (!ZF_) goto L_10002c5e;
  /* 10002c48 mov al, byte ptr [edi + 0x35] */ { const u32 m_ = (u32)(edi + 0x35u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002c4b test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002c4d je 0x10002c53 */ if (ZF_) goto L_10002c53;
  /* 10002c4f mov eax, esi */ { eax = (u32)(esi); }
  /* 10002c51 jmp 0x10002c5c */ goto L_10002c5c;
L_10002c53:;
  /* 10002c53 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002c54 call 0x10001450 */ esp -= 4; M32(esp) = 0x10002c59u; SAVEALL; F_10001450(c); ABI_CHECK(0x10001450u, 0x10002c54u); RETCHK(0x10002c59u, 0x10002c54u); LOADALL;
  /* 10002c59 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10002c5c:;
  /* 10002c5c mov dword ptr [ebx], eax */ { const u32 m_ = (u32)(ebx); M32(m_) = (u32)(eax); }
L_10002c5e:;
  /* 10002c5e mov ebx, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); ebx = (u32)(M32(m_)); }
  /* 10002c61 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10002c65 cmp dword ptr [ebx + 8], ecx */ { const u32 m_ = (u32)(ebx + 0x8u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002c68 jne 0x10002cde */ if (!ZF_) goto L_10002cde;
  /* 10002c6a mov al, byte ptr [edi + 0x35] */ { const u32 m_ = (u32)(edi + 0x35u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002c6d test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002c6f je 0x10002c78 */ if (ZF_) goto L_10002c78;
  /* 10002c71 mov eax, esi */ { eax = (u32)(esi); }
  /* 10002c73 mov dword ptr [ebx + 8], eax */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(eax); }
  /* 10002c76 jmp 0x10002cde */ goto L_10002cde;
L_10002c78:;
  /* 10002c78 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002c79 call 0x10001430 */ esp -= 4; M32(esp) = 0x10002c7eu; SAVEALL; F_10001430(c); ABI_CHECK(0x10001430u, 0x10002c79u); RETCHK(0x10002c7eu, 0x10002c79u); LOADALL;
  /* 10002c7e add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002c81 mov dword ptr [ebx + 8], eax */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(eax); }
  /* 10002c84 jmp 0x10002cde */ goto L_10002cde;
L_10002c86:;
  /* 10002c86 mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10002c89 mov edx, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); edx = (u32)(M32(m_)); }
  /* 10002c8b mov dword ptr [ecx], edx */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edx); }
  /* 10002c8d cmp ecx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002c90 jne 0x10002c96 */ if (!ZF_) goto L_10002c96;
  /* 10002c92 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10002c94 jmp 0x10002cb1 */ goto L_10002cb1;
L_10002c96:;
  /* 10002c96 mov al, byte ptr [edi + 0x35] */ { const u32 m_ = (u32)(edi + 0x35u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002c99 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002c9b mov esi, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); esi = (u32)(M32(m_)); }
  /* 10002c9e jne 0x10002ca3 */ if (!ZF_) goto L_10002ca3;
  /* 10002ca0 mov dword ptr [edi + 4], esi */ { const u32 m_ = (u32)(edi + 0x4u); M32(m_) = (u32)(esi); }
L_10002ca3:;
  /* 10002ca3 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 10002ca5 mov eax, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002ca8 mov dword ptr [ecx + 8], eax */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(eax); }
  /* 10002cab mov edx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edx = (u32)(M32(m_)); }
  /* 10002cae mov dword ptr [edx + 4], ecx */ { const u32 m_ = (u32)(edx + 0x4u); M32(m_) = (u32)(ecx); }
L_10002cb1:;
  /* 10002cb1 mov eax, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002cb4 cmp dword ptr [eax + 4], ebx */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002cb7 jne 0x10002cbe */ if (!ZF_) goto L_10002cbe;
  /* 10002cb9 mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10002cbc jmp 0x10002ccc */ goto L_10002ccc;
L_10002cbe:;
  /* 10002cbe mov eax, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002cc1 cmp dword ptr [eax], ebx */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002cc3 jne 0x10002cc9 */ if (!ZF_) goto L_10002cc9;
  /* 10002cc5 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10002cc7 jmp 0x10002ccc */ goto L_10002ccc;
L_10002cc9:;
  /* 10002cc9 mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
L_10002ccc:;
  /* 10002ccc mov eax, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002ccf mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10002cd2 mov dl, byte ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002cd5 mov al, byte ptr [ecx + 0x34] */ { const u32 m_ = (u32)(ecx + 0x34u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002cd8 mov byte ptr [ecx + 0x34], dl */ { const u32 m_ = (u32)(ecx + 0x34u); M8(m_) = (u8)((edx & 0xffu)); }
  /* 10002cdb mov byte ptr [ebx + 0x34], al */ { const u32 m_ = (u32)(ebx + 0x34u); M8(m_) = (u8)((eax & 0xffu)); }
L_10002cde:;
  /* 10002cde mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10002ce2 mov cl, byte ptr [eax + 0x34] */ { const u32 m_ = (u32)(eax + 0x34u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002ce5 mov bl, 1 */ { ebx = (ebx & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 10002ce7 cmp cl, bl */ { u32 a_ = (ecx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002ce9 jne 0x10002df1 */ if (!ZF_) goto L_10002df1;
  /* 10002cef mov ecx, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10002cf2 cmp edi, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002cf5 je 0x10002dee */ if (ZF_) goto L_10002dee;
  /* 10002cfb jmp 0x10002d00 */ goto L_10002d00;
L_10002d00:;
  /* 10002d00 cmp byte ptr [edi + 0x34], bl */ { const u32 m_ = (u32)(edi + 0x34u); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002d03 jne 0x10002dee */ if (!ZF_) goto L_10002dee;
  /* 10002d09 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10002d0b cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002d0d jne 0x10002d76 */ if (!ZF_) goto L_10002d76;
  /* 10002d0f mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002d12 mov cl, byte ptr [eax + 0x34] */ { const u32 m_ = (u32)(eax + 0x34u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002d15 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002d17 jne 0x10002d2b */ if (!ZF_) goto L_10002d2b;
  /* 10002d19 mov byte ptr [eax + 0x34], bl */ { const u32 m_ = (u32)(eax + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002d1c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002d1d mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10002d1f mov byte ptr [esi + 0x34], 0 */ { const u32 m_ = (u32)(esi + 0x34u); M8(m_) = (u8)(0x0u); }
  /* 10002d23 call 0x10001730 */ esp -= 4; M32(esp) = 0x10002d28u; SAVEALL; F_10001730(c); ABI_CHECK(0x10001730u, 0x10002d23u); RETCHK(0x10002d28u, 0x10002d23u); LOADALL;
  /* 10002d28 mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
L_10002d2b:;
  /* 10002d2b mov cl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002d2e test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002d30 jne 0x10002da8 */ if (!ZF_) goto L_10002da8;
  /* 10002d32 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10002d34 cmp byte ptr [edx + 0x34], bl */ { const u32 m_ = (u32)(edx + 0x34u); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002d37 jne 0x10002d41 */ if (!ZF_) goto L_10002d41;
  /* 10002d39 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10002d3c cmp byte ptr [ecx + 0x34], bl */ { const u32 m_ = (u32)(ecx + 0x34u); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002d3f je 0x10002da4 */ if (ZF_) goto L_10002da4;
L_10002d41:;
  /* 10002d41 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10002d44 cmp byte ptr [ecx + 0x34], bl */ { const u32 m_ = (u32)(ecx + 0x34u); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002d47 jne 0x10002d5d */ if (!ZF_) goto L_10002d5d;
  /* 10002d49 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10002d4b mov byte ptr [edx + 0x34], bl */ { const u32 m_ = (u32)(edx + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002d4e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002d4f mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10002d51 mov byte ptr [eax + 0x34], 0 */ { const u32 m_ = (u32)(eax + 0x34u); M8(m_) = (u8)(0x0u); }
  /* 10002d55 call 0x10001370 */ esp -= 4; M32(esp) = 0x10002d5au; SAVEALL; F_10001370(c); ABI_CHECK(0x10001370u, 0x10002d55u); RETCHK(0x10002d5au, 0x10002d55u); LOADALL;
  /* 10002d5a mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
L_10002d5d:;
  /* 10002d5d mov cl, byte ptr [esi + 0x34] */ { const u32 m_ = (u32)(esi + 0x34u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002d60 mov byte ptr [eax + 0x34], cl */ { const u32 m_ = (u32)(eax + 0x34u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10002d63 mov byte ptr [esi + 0x34], bl */ { const u32 m_ = (u32)(esi + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002d66 mov edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); edx = (u32)(M32(m_)); }
  /* 10002d69 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002d6a mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10002d6c mov byte ptr [edx + 0x34], bl */ { const u32 m_ = (u32)(edx + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002d6f call 0x10001730 */ esp -= 4; M32(esp) = 0x10002d74u; SAVEALL; F_10001730(c); ABI_CHECK(0x10001730u, 0x10002d6fu); RETCHK(0x10002d74u, 0x10002d6fu); LOADALL;
  /* 10002d74 jmp 0x10002dee */ goto L_10002dee;
L_10002d76:;
  /* 10002d76 mov cl, byte ptr [eax + 0x34] */ { const u32 m_ = (u32)(eax + 0x34u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002d79 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002d7b jne 0x10002d8e */ if (!ZF_) goto L_10002d8e;
  /* 10002d7d mov byte ptr [eax + 0x34], bl */ { const u32 m_ = (u32)(eax + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002d80 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002d81 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10002d83 mov byte ptr [esi + 0x34], 0 */ { const u32 m_ = (u32)(esi + 0x34u); M8(m_) = (u8)(0x0u); }
  /* 10002d87 call 0x10001370 */ esp -= 4; M32(esp) = 0x10002d8cu; SAVEALL; F_10001370(c); ABI_CHECK(0x10001370u, 0x10002d87u); RETCHK(0x10002d8cu, 0x10002d87u); LOADALL;
  /* 10002d8c mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
L_10002d8e:;
  /* 10002d8e mov cl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002d91 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002d93 jne 0x10002da8 */ if (!ZF_) goto L_10002da8;
  /* 10002d95 mov edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); edx = (u32)(M32(m_)); }
  /* 10002d98 cmp byte ptr [edx + 0x34], bl */ { const u32 m_ = (u32)(edx + 0x34u); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002d9b jne 0x10002dbd */ if (!ZF_) goto L_10002dbd;
  /* 10002d9d mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10002d9f cmp byte ptr [ecx + 0x34], bl */ { const u32 m_ = (u32)(ecx + 0x34u); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002da2 jne 0x10002dbd */ if (!ZF_) goto L_10002dbd;
L_10002da4:;
  /* 10002da4 mov byte ptr [eax + 0x34], 0 */ { const u32 m_ = (u32)(eax + 0x34u); M8(m_) = (u8)(0x0u); }
L_10002da8:;
  /* 10002da8 mov edx, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); edx = (u32)(M32(m_)); }
  /* 10002dab mov eax, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002dae mov edi, esi */ { edi = (u32)(esi); }
  /* 10002db0 cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002db2 mov esi, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); esi = (u32)(M32(m_)); }
  /* 10002db5 jne 0x10002d00 */ if (!ZF_) goto L_10002d00;
  /* 10002dbb jmp 0x10002dee */ goto L_10002dee;
L_10002dbd:;
  /* 10002dbd mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10002dbf cmp byte ptr [ecx + 0x34], bl */ { const u32 m_ = (u32)(ecx + 0x34u); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10002dc2 jne 0x10002dd8 */ if (!ZF_) goto L_10002dd8;
  /* 10002dc4 mov edx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); edx = (u32)(M32(m_)); }
  /* 10002dc7 mov byte ptr [edx + 0x34], bl */ { const u32 m_ = (u32)(edx + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002dca push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002dcb mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10002dcd mov byte ptr [eax + 0x34], 0 */ { const u32 m_ = (u32)(eax + 0x34u); M8(m_) = (u8)(0x0u); }
  /* 10002dd1 call 0x10001730 */ esp -= 4; M32(esp) = 0x10002dd6u; SAVEALL; F_10001730(c); ABI_CHECK(0x10001730u, 0x10002dd1u); RETCHK(0x10002dd6u, 0x10002dd1u); LOADALL;
  /* 10002dd6 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
L_10002dd8:;
  /* 10002dd8 mov cl, byte ptr [esi + 0x34] */ { const u32 m_ = (u32)(esi + 0x34u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002ddb mov byte ptr [eax + 0x34], cl */ { const u32 m_ = (u32)(eax + 0x34u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10002dde mov byte ptr [esi + 0x34], bl */ { const u32 m_ = (u32)(esi + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002de1 mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 10002de3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002de4 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10002de6 mov byte ptr [edx + 0x34], bl */ { const u32 m_ = (u32)(edx + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10002de9 call 0x10001370 */ esp -= 4; M32(esp) = 0x10002deeu; SAVEALL; F_10001370(c); ABI_CHECK(0x10001370u, 0x10002de9u); RETCHK(0x10002deeu, 0x10002de9u); LOADALL;
L_10002dee:;
  /* 10002dee mov byte ptr [edi + 0x34], bl */ { const u32 m_ = (u32)(edi + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
L_10002df1:;
  /* 10002df1 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10002df5 add ecx, 0xc */ { u32 a_ = ecx, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10002df8 call 0x100026d0 */ esp -= 4; M32(esp) = 0x10002dfdu; SAVEALL; F_100026d0(c); ABI_CHECK(0x100026d0u, 0x10002df8u); RETCHK(0x10002dfdu, 0x10002df8u); LOADALL;
  /* 10002dfd mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10002e01 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002e02 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10002e07u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10002e02u); RETCHK(0x10002e07u, 0x10002e02u); LOADALL;
  /* 10002e07 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002e0a add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002e0d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10002e0f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002e10 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002e11 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002e12 jbe 0x10002e18 */ if ((CF_|ZF_)) goto L_10002e18;
  /* 10002e14 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10002e15 mov dword ptr [ebp + 8], eax */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(eax); }
L_10002e18:;
  /* 10002e18 mov ecx, dword ptr [esp + 0x60] */ { const u32 m_ = (u32)(esp + 0x60u); ecx = (u32)(M32(m_)); }
  /* 10002e1c mov eax, dword ptr [esp + 0x5c] */ { const u32 m_ = (u32)(esp + 0x5cu); eax = (u32)(M32(m_)); }
  /* 10002e20 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 10002e22 mov ecx, dword ptr [esp + 0x4c] */ { const u32 m_ = (u32)(esp + 0x4cu); ecx = (u32)(M32(m_)); }
  /* 10002e26 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002e27 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10002e2e add esp, 0x54 */ { u32 a_ = esp, b_ = 0x54u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002e31 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10002e40(CPU *c) {
  NATIVE_HOOK(0x10002e40u) REGS; LOADALL;
L_10002e40:;
  /* 10002e40 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002e41 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002e42 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002e43 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10002e47 mov al, byte ptr [edi + 0x35] */ { const u32 m_ = (u32)(edi + 0x35u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002e4a test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002e4c mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10002e4e mov esi, edi */ { esi = (u32)(edi); }
  /* 10002e50 jne 0x10002e78 */ if (!ZF_) goto L_10002e78;
L_10002e52:;
  /* 10002e52 mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002e55 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002e56 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10002e58 call 0x10002e40 */ esp -= 4; M32(esp) = 0x10002e5du; SAVEALL; F_10002e40(c); ABI_CHECK(0x10002e40u, 0x10002e58u); RETCHK(0x10002e5du, 0x10002e58u); LOADALL;
  /* 10002e5d mov esi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); esi = (u32)(M32(m_)); }
  /* 10002e5f mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10002e61 call 0x100027b0 */ esp -= 4; M32(esp) = 0x10002e66u; SAVEALL; F_100027b0(c); ABI_CHECK(0x100027b0u, 0x10002e61u); RETCHK(0x10002e66u, 0x10002e61u); LOADALL;
  /* 10002e66 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002e67 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10002e6cu; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10002e67u); RETCHK(0x10002e6cu, 0x10002e67u); LOADALL;
  /* 10002e6c mov al, byte ptr [esi + 0x35] */ { const u32 m_ = (u32)(esi + 0x35u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002e6f add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002e72 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002e74 mov edi, esi */ { edi = (u32)(esi); }
  /* 10002e76 je 0x10002e52 */ if (ZF_) goto L_10002e52;
L_10002e78:;
  /* 10002e78 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002e79 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002e7a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002e7b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10002e80(CPU *c) {
  NATIVE_HOOK(0x10002e80u) REGS; LOADALL;
L_10002e80:;
  /* 10002e80 sub esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002e83 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10002e84 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10002e86 mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002e89 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10002e8b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002e8c jne 0x10002eaf */ if (!ZF_) goto L_10002eaf;
  /* 10002e8e mov eax, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); eax = (u32)(M32(m_)); }
  /* 10002e92 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10002e95 mov edi, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edi = (u32)(M32(m_)); }
  /* 10002e99 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002e9a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10002e9b push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10002e9d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002e9e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002ea0 call 0x100028c0 */ esp -= 4; M32(esp) = 0x10002ea5u; SAVEALL; F_100028c0(c); ABI_CHECK(0x100028c0u, 0x10002ea0u); RETCHK(0x10002ea5u, 0x10002ea0u); LOADALL;
  /* 10002ea5 mov eax, edi */ { eax = (u32)(edi); }
  /* 10002ea7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002ea8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002ea9 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002eac ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_10002eaf:;
  /* 10002eaf mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002eb2 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10002eb4 mov edi, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); edi = (u32)(M32(m_)); }
  /* 10002eb8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002eb9 mov ebx, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); ebx = (u32)(M32(m_)); }
  /* 10002ebd cmp ebx, ecx */ { u32 a_ = ebx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002ebf push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002ec0 jne 0x10002ef4 */ if (!ZF_) goto L_10002ef4;
  /* 10002ec2 lea edx, [ebx + 0xc] */ edx = (u32)((u32)(ebx + 0xcu));
  /* 10002ec5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10002ec6 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002ec7 call dword ptr [0x10008048] */ { const u32 m_ = (u32)(0x10008048u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002ecdu; SAVEALL; call_ind(c, t_); RETCHK(0x10002ecdu, 0x10002ec7u); LOADALL; }
  /* 10002ecd add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002ed0 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002ed2 je 0x10003014 */ if (ZF_) goto L_10003014;
  /* 10002ed8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002ed9 mov edi, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); edi = (u32)(M32(m_)); }
  /* 10002edd push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002ede push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10002ee0 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002ee1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002ee3 call 0x100028c0 */ esp -= 4; M32(esp) = 0x10002ee8u; SAVEALL; F_100028c0(c); ABI_CHECK(0x100028c0u, 0x10002ee3u); RETCHK(0x10002ee8u, 0x10002ee3u); LOADALL;
  /* 10002ee8 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002ee9 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002eea mov eax, edi */ { eax = (u32)(edi); }
  /* 10002eec pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002eed pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002eee add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002ef1 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_10002ef4:;
  /* 10002ef4 cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002ef6 jne 0x10002f33 */ if (!ZF_) goto L_10002f33;
  /* 10002ef8 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002efb add eax, 0xc */ { u32 a_ = eax, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10002efe push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002eff push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002f00 call dword ptr [0x10008048] */ { const u32 m_ = (u32)(0x10008048u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002f06u; SAVEALL; call_ind(c, t_); RETCHK(0x10002f06u, 0x10002f00u); LOADALL; }
  /* 10002f06 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002f09 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002f0b je 0x10003014 */ if (ZF_) goto L_10003014;
  /* 10002f11 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10002f14 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10002f17 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002f18 mov edi, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); edi = (u32)(M32(m_)); }
  /* 10002f1c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10002f1d push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10002f1f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002f20 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002f22 call 0x100028c0 */ esp -= 4; M32(esp) = 0x10002f27u; SAVEALL; F_100028c0(c); ABI_CHECK(0x100028c0u, 0x10002f22u); RETCHK(0x10002f27u, 0x10002f22u); LOADALL;
  /* 10002f27 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002f28 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002f29 mov eax, edi */ { eax = (u32)(edi); }
  /* 10002f2b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002f2c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002f2d add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002f30 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_10002f33:;
  /* 10002f33 lea eax, [ebx + 0xc] */ eax = (u32)((u32)(ebx + 0xcu));
  /* 10002f36 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002f37 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002f38 call dword ptr [0x10008048] */ { const u32 m_ = (u32)(0x10008048u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002f3eu; SAVEALL; call_ind(c, t_); RETCHK(0x10002f3eu, 0x10002f38u); LOADALL; }
  /* 10002f3e add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002f41 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002f43 je 0x10002fa1 */ if (ZF_) goto L_10002fa1;
  /* 10002f45 lea ecx, [esp + 0x24] */ ecx = (u32)((u32)(esp + 0x24u));
  /* 10002f49 mov dword ptr [esp + 0x24], ebx */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(ebx); }
  /* 10002f4d call 0x10001470 */ esp -= 4; M32(esp) = 0x10002f52u; SAVEALL; F_10001470(c); ABI_CHECK(0x10001470u, 0x10002f4du); RETCHK(0x10002f52u, 0x10002f4du); LOADALL;
  /* 10002f52 mov ebp, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); ebp = (u32)(M32(m_)); }
  /* 10002f56 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002f57 lea edx, [ebp + 0xc] */ edx = (u32)((u32)(ebp + 0xcu));
  /* 10002f5a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10002f5b mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002f5d call 0x10001350 */ esp -= 4; M32(esp) = 0x10002f62u; SAVEALL; F_10001350(c); ABI_CHECK(0x10001350u, 0x10002f5du); RETCHK(0x10002f62u, 0x10002f5du); LOADALL;
  /* 10002f62 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002f64 je 0x10002fa1 */ if (ZF_) goto L_10002fa1;
  /* 10002f66 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10002f69 mov cl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002f6c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002f6d mov edi, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); edi = (u32)(M32(m_)); }
  /* 10002f71 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002f73 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002f75 je 0x10002f8c */ if (ZF_) goto L_10002f8c;
  /* 10002f77 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10002f78 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10002f7a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002f7b call 0x100028c0 */ esp -= 4; M32(esp) = 0x10002f80u; SAVEALL; F_100028c0(c); ABI_CHECK(0x100028c0u, 0x10002f7bu); RETCHK(0x10002f80u, 0x10002f7bu); LOADALL;
  /* 10002f80 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002f81 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002f82 mov eax, edi */ { eax = (u32)(edi); }
  /* 10002f84 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002f85 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002f86 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002f89 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_10002f8c:;
  /* 10002f8c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002f8d push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10002f8f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002f90 call 0x100028c0 */ esp -= 4; M32(esp) = 0x10002f95u; SAVEALL; F_100028c0(c); ABI_CHECK(0x100028c0u, 0x10002f90u); RETCHK(0x10002f95u, 0x10002f90u); LOADALL;
  /* 10002f95 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002f96 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002f97 mov eax, edi */ { eax = (u32)(edi); }
  /* 10002f99 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002f9a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002f9b add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002f9e ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_10002fa1:;
  /* 10002fa1 lea eax, [ebx + 0xc] */ eax = (u32)((u32)(ebx + 0xcu));
  /* 10002fa4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002fa5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10002fa6 call dword ptr [0x10008048] */ { const u32 m_ = (u32)(0x10008048u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10002facu; SAVEALL; call_ind(c, t_); RETCHK(0x10002facu, 0x10002fa6u); LOADALL; }
  /* 10002fac add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002faf test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002fb1 je 0x10003014 */ if (ZF_) goto L_10003014;
  /* 10002fb3 lea ecx, [esp + 0x24] */ ecx = (u32)((u32)(esp + 0x24u));
  /* 10002fb7 mov dword ptr [esp + 0x24], ebx */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(ebx); }
  /* 10002fbb call 0x100014d0 */ esp -= 4; M32(esp) = 0x10002fc0u; SAVEALL; F_100014d0(c); ABI_CHECK(0x100014d0u, 0x10002fbbu); RETCHK(0x10002fc0u, 0x10002fbbu); LOADALL;
  /* 10002fc0 mov ebp, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); ebp = (u32)(M32(m_)); }
  /* 10002fc4 cmp ebp, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = ebp, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10002fc7 je 0x10002fd9 */ if (ZF_) goto L_10002fd9;
  /* 10002fc9 lea ecx, [ebp + 0xc] */ ecx = (u32)((u32)(ebp + 0xcu));
  /* 10002fcc push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10002fcd push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002fce mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002fd0 call 0x10001350 */ esp -= 4; M32(esp) = 0x10002fd5u; SAVEALL; F_10001350(c); ABI_CHECK(0x10001350u, 0x10002fd0u); RETCHK(0x10002fd5u, 0x10002fd0u); LOADALL;
  /* 10002fd5 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002fd7 je 0x10003014 */ if (ZF_) goto L_10003014;
L_10002fd9:;
  /* 10002fd9 mov edx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edx = (u32)(M32(m_)); }
  /* 10002fdc mov al, byte ptr [edx + 0x35] */ { const u32 m_ = (u32)(edx + 0x35u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10002fdf test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10002fe1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002fe2 mov edi, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); edi = (u32)(M32(m_)); }
  /* 10002fe6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10002fe8 je 0x10002fff */ if (ZF_) goto L_10002fff;
  /* 10002fea push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10002feb push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10002fed push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10002fee call 0x100028c0 */ esp -= 4; M32(esp) = 0x10002ff3u; SAVEALL; F_100028c0(c); ABI_CHECK(0x100028c0u, 0x10002feeu); RETCHK(0x10002ff3u, 0x10002feeu); LOADALL;
  /* 10002ff3 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10002ff4 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10002ff5 mov eax, edi */ { eax = (u32)(edi); }
  /* 10002ff7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10002ff8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10002ff9 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10002ffc ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_10002fff:;
  /* 10002fff push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10003000 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10003002 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003003 call 0x100028c0 */ esp -= 4; M32(esp) = 0x10003008u; SAVEALL; F_100028c0(c); ABI_CHECK(0x100028c0u, 0x10003003u); RETCHK(0x10003008u, 0x10003003u); LOADALL;
  /* 10003008 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10003009 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000300a mov eax, edi */ { eax = (u32)(edi); }
  /* 1000300c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000300d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000300e add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003011 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_10003014:;
  /* 10003014 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003015 lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 10003019 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000301a mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1000301c call 0x10002a80 */ esp -= 4; M32(esp) = 0x10003021u; SAVEALL; F_10002a80(c); ABI_CHECK(0x10002a80u, 0x1000301cu); RETCHK(0x10003021u, 0x1000301cu); LOADALL;
  /* 10003021 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10003023 mov eax, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); eax = (u32)(M32(m_)); }
  /* 10003027 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10003028 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003029 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000302a mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
  /* 1000302c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000302d add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003030 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10003040(CPU *c) {
  NATIVE_HOOK(0x10003040u) REGS; LOADALL;
L_10003040:;
  /* 10003040 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10003046 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10003048 push 0x100073f0 */ { u32 v_ = 0x100073f0u; esp -= 4; M32(esp) = v_; }
  /* 1000304d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000304e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10003055 sub esp, 0x38 */ { u32 a_ = esp, b_ = 0x38u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003058 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10003059 mov ebp, dword ptr [esp + 0x4c] */ { const u32 m_ = (u32)(esp + 0x4cu); ebp = (u32)(M32(m_)); }
  /* 1000305d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000305e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000305f push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10003060 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10003062 call 0x100016e0 */ esp -= 4; M32(esp) = 0x10003067u; SAVEALL; F_100016e0(c); ABI_CHECK(0x100016e0u, 0x10003062u); RETCHK(0x10003067u, 0x10003062u); LOADALL;
  /* 10003067 mov esi, eax */ { esi = (u32)(eax); }
  /* 10003069 cmp esi, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000306c je 0x10003084 */ if (ZF_) goto L_10003084;
  /* 1000306e lea eax, [esi + 0xc] */ eax = (u32)((u32)(esi + 0xcu));
  /* 10003071 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003072 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10003073 call dword ptr [0x10008048] */ { const u32 m_ = (u32)(0x10008048u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003079u; SAVEALL; call_ind(c, t_); RETCHK(0x10003079u, 0x10003073u); LOADALL; }
  /* 10003079 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000307c test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000307e je 0x10003116 */ if (ZF_) goto L_10003116;
L_10003084:;
  /* 10003084 lea ecx, [esp + 0x10] */ ecx = (u32)((u32)(esp + 0x10u));
  /* 10003088 call 0x100018d0 */ esp -= 4; M32(esp) = 0x1000308du; SAVEALL; F_100018d0(c); ABI_CHECK(0x100018d0u, 0x10003088u); RETCHK(0x1000308du, 0x10003088u); LOADALL;
  /* 1000308d mov dword ptr [esp + 0x14], eax */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(eax); }
  /* 10003091 mov byte ptr [eax + 0x2d], 1 */ { const u32 m_ = (u32)(eax + 0x2du); M8(m_) = (u8)(0x1u); }
  /* 10003095 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10003099 mov dword ptr [eax + 4], eax */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(eax); }
  /* 1000309c mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 100030a0 mov dword ptr [eax], eax */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(eax); }
  /* 100030a2 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 100030a6 mov dword ptr [eax + 8], eax */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(eax); }
  /* 100030a9 mov dword ptr [esp + 0x18], 0 */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(0x0u); }
  /* 100030b1 lea eax, [esp + 0x10] */ eax = (u32)((u32)(esp + 0x10u));
  /* 100030b5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100030b6 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 100030b7 lea ecx, [esp + 0x24] */ ecx = (u32)((u32)(esp + 0x24u));
  /* 100030bb mov dword ptr [esp + 0x54], 0 */ { const u32 m_ = (u32)(esp + 0x54u); M32(m_) = (u32)(0x0u); }
  /* 100030c3 call 0x100027c0 */ esp -= 4; M32(esp) = 0x100030c8u; SAVEALL; F_100027c0(c); ABI_CHECK(0x100027c0u, 0x100030c3u); RETCHK(0x100030c8u, 0x100030c3u); LOADALL;
  /* 100030c8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100030c9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100030ca lea ecx, [esp + 0x5c] */ ecx = (u32)((u32)(esp + 0x5cu));
  /* 100030ce push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100030cf mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100030d1 mov byte ptr [esp + 0x58], 1 */ { const u32 m_ = (u32)(esp + 0x58u); M8(m_) = (u8)(0x1u); }
  /* 100030d6 call 0x10002e80 */ esp -= 4; M32(esp) = 0x100030dbu; SAVEALL; F_10002e80(c); ABI_CHECK(0x10002e80u, 0x100030d6u); RETCHK(0x100030dbu, 0x100030d6u); LOADALL;
  /* 100030db mov esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); esi = (u32)(M32(m_)); }
  /* 100030dd lea ecx, [esp + 0x1c] */ ecx = (u32)((u32)(esp + 0x1cu));
  /* 100030e1 mov byte ptr [esp + 0x4c], 0 */ { const u32 m_ = (u32)(esp + 0x4cu); M8(m_) = (u8)(0x0u); }
  /* 100030e6 call 0x100026d0 */ esp -= 4; M32(esp) = 0x100030ebu; SAVEALL; F_100026d0(c); ABI_CHECK(0x100026d0u, 0x100030e6u); RETCHK(0x100030ebu, 0x100030e6u); LOADALL;
  /* 100030eb mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 100030ef mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 100030f1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100030f2 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100030f3 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 100030f7 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 100030f8 lea ecx, [esp + 0x1c] */ ecx = (u32)((u32)(esp + 0x1cu));
  /* 100030fc mov dword ptr [esp + 0x58], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x58u); M32(m_) = (u32)(0xffffffffu); }
  /* 10003104 call 0x10002400 */ esp -= 4; M32(esp) = 0x10003109u; SAVEALL; F_10002400(c); ABI_CHECK(0x10002400u, 0x10003104u); RETCHK(0x10003109u, 0x10003104u); LOADALL;
  /* 10003109 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 1000310d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000310e call 0x10006e46 */ esp -= 4; M32(esp) = 0x10003113u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x1000310eu); RETCHK(0x10003113u, 0x1000310eu); LOADALL;
  /* 10003113 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10003116:;
  /* 10003116 mov ecx, dword ptr [esp + 0x44] */ { const u32 m_ = (u32)(esp + 0x44u); ecx = (u32)(M32(m_)); }
  /* 1000311a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000311b lea eax, [esi + 0x28] */ eax = (u32)((u32)(esi + 0x28u));
  /* 1000311e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000311f pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10003120 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10003127 add esp, 0x44 */ { u32 a_ = esp, b_ = 0x44u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000312a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003130(CPU *c) {
  NATIVE_HOOK(0x10003130u) REGS; LOADALL;
L_10003130:;
  /* 10003130 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003131 mov ebx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebx = (u32)(M32(m_)); }
  /* 10003135 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003136 mov esi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); esi = (u32)(M32(m_)); }
  /* 1000313a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000313b mov edi, ecx */ { edi = (u32)(ecx); }
  /* 1000313d mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10003140 cmp esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003142 jne 0x1000317c */ if (!ZF_) goto L_1000317c;
  /* 10003144 cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003146 jne 0x1000317c */ if (!ZF_) goto L_1000317c;
  /* 10003148 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000314b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000314c mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1000314e call 0x10002e40 */ esp -= 4; M32(esp) = 0x10003153u; SAVEALL; F_10002e40(c); ABI_CHECK(0x10002e40u, 0x1000314eu); RETCHK(0x10003153u, 0x1000314eu); LOADALL;
  /* 10003153 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10003156 mov dword ptr [eax + 4], eax */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(eax); }
  /* 10003159 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000315c mov dword ptr [edi + 8], 0 */ { const u32 m_ = (u32)(edi + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 10003163 mov dword ptr [eax], eax */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(eax); }
  /* 10003165 mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10003168 mov dword ptr [eax + 8], eax */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(eax); }
  /* 1000316b mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1000316e mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10003170 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10003174 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003175 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003176 mov dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edx); }
  /* 10003178 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003179 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_1000317c:;
  /* 1000317c cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000317e je 0x100031db */ if (ZF_) goto L_100031db;
L_10003180:;
  /* 10003180 mov al, byte ptr [esi + 0x35] */ { const u32 m_ = (u32)(esi + 0x35u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10003183 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10003185 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003187 jne 0x100031ca */ if (!ZF_) goto L_100031ca;
  /* 10003189 mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000318c mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000318f test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10003191 jne 0x100031ad */ if (!ZF_) goto L_100031ad;
  /* 10003193 mov esi, eax */ { esi = (u32)(eax); }
  /* 10003195 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10003197 mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000319a test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000319c jne 0x100031ca */ if (!ZF_) goto L_100031ca;
  /* 1000319e mov edi, edi */ { edi = (u32)(edi); }
L_100031a0:;
  /* 100031a0 mov esi, eax */ { esi = (u32)(eax); }
  /* 100031a2 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 100031a4 mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100031a7 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100031a9 je 0x100031a0 */ if (ZF_) goto L_100031a0;
  /* 100031ab jmp 0x100031ca */ goto L_100031ca;
L_100031ad:;
  /* 100031ad mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 100031b0 mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100031b3 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100031b5 jne 0x100031c8 */ if (!ZF_) goto L_100031c8;
L_100031b7:;
  /* 100031b7 cmp esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100031ba jne 0x100031c8 */ if (!ZF_) goto L_100031c8;
  /* 100031bc mov esi, eax */ { esi = (u32)(eax); }
  /* 100031be mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 100031c1 mov dl, byte ptr [eax + 0x35] */ { const u32 m_ = (u32)(eax + 0x35u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100031c4 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100031c6 je 0x100031b7 */ if (ZF_) goto L_100031b7;
L_100031c8:;
  /* 100031c8 mov esi, eax */ { esi = (u32)(eax); }
L_100031ca:;
  /* 100031ca push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100031cb lea eax, [esp + 0x18] */ eax = (u32)((u32)(esp + 0x18u));
  /* 100031cf push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100031d0 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100031d2 call 0x10002b60 */ esp -= 4; M32(esp) = 0x100031d7u; SAVEALL; F_10002b60(c); ABI_CHECK(0x10002b60u, 0x100031d2u); RETCHK(0x100031d7u, 0x100031d2u); LOADALL;
  /* 100031d7 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100031d9 jne 0x10003180 */ if (!ZF_) goto L_10003180;
L_100031db:;
  /* 100031db mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 100031df pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100031e0 mov dword ptr [eax], esi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(esi); }
  /* 100031e2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100031e3 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100031e4 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_100031f0(CPU *c) {
  NATIVE_HOOK(0x100031f0u) REGS; LOADALL;
L_100031f0:;
  /* 100031f0 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 100031f2 push 0x10007411 */ { u32 v_ = 0x10007411u; esp -= 4; M32(esp) = v_; }
  /* 100031f7 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 100031fd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100031fe mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10003205 sub esp, 0x74 */ { u32 a_ = esp, b_ = 0x74u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003208 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003209 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000320a mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1000320c xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1000320e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000320f lea ecx, [esp + 0x2c] */ ecx = (u32)((u32)(esp + 0x2cu));
  /* 10003213 mov dword ptr [esp + 0xc], ebx */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(ebx); }
  /* 10003217 call 0x10003f10 */ esp -= 4; M32(esp) = 0x1000321cu; SAVEALL; F_10003f10(c); ABI_CHECK(0x10003f10u, 0x10003217u); RETCHK(0x1000321cu, 0x10003217u); LOADALL;
  /* 1000321c mov edi, dword ptr [esp + 0x90] */ { const u32 m_ = (u32)(esp + 0x90u); edi = (u32)(M32(m_)); }
  /* 10003223 lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 10003227 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003228 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003229 mov dword ptr [esp + 0x90], ebx */ { const u32 m_ = (u32)(esp + 0x90u); M32(m_) = (u32)(ebx); }
  /* 10003230 call 0x10001130 */ esp -= 4; M32(esp) = 0x10003235u; SAVEALL; F_10001130(c); ABI_CHECK(0x10001130u, 0x10003230u); RETCHK(0x10003235u, 0x10003230u); LOADALL;
  /* 10003235 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10003237 je 0x100032c8 */ if (ZF_) goto L_100032c8;
  /* 1000323d mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10003241 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003242 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003243 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10003244 lea ecx, [esp + 0x38] */ ecx = (u32)((u32)(esp + 0x38u));
  /* 10003248 call 0x10005d10 */ esp -= 4; M32(esp) = 0x1000324du; SAVEALL; F_10005d10(c); ABI_CHECK(0x10005d10u, 0x10003248u); RETCHK(0x1000324du, 0x10003248u); LOADALL;
  /* 1000324d mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10003251 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10003252 call 0x10006dda */ esp -= 4; M32(esp) = 0x10003257u; SAVEALL; F_10006dda(c); ABI_CHECK(0x10006ddau, 0x10003252u); RETCHK(0x10003257u, 0x10003252u); LOADALL;
  /* 10003257 mov al, byte ptr [esp + 0x64] */ { const u32 m_ = (u32)(esp + 0x64u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000325b add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000325e cmp al, bl */ { u32 a_ = (eax & 0xffu), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10003260 jne 0x100032cd */ if (!ZF_) goto L_100032cd;
  /* 10003262 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003263 lea ecx, [esp + 0x14] */ ecx = (u32)((u32)(esp + 0x14u));
  /* 10003267 call dword ptr [0x10008050] */ { const u32 m_ = (u32)(0x10008050u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1000326du; SAVEALL; call_ind(c, t_); RETCHK(0x1000326du, 0x10003267u); LOADALL; }
  /* 1000326d lea eax, [esp + 0x10] */ eax = (u32)((u32)(esp + 0x10u));
  /* 10003271 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003272 lea ecx, [esi + 4] */ ecx = (u32)((u32)(esi + 0x4u));
  /* 10003275 mov byte ptr [esp + 0x8c], 1 */ { const u32 m_ = (u32)(esp + 0x8cu); M8(m_) = (u8)(0x1u); }
  /* 1000327d call 0x10003040 */ esp -= 4; M32(esp) = 0x10003282u; SAVEALL; F_10003040(c); ABI_CHECK(0x10003040u, 0x1000327du); RETCHK(0x10003282u, 0x1000327du); LOADALL;
  /* 10003282 lea ecx, [esp + 0x10] */ ecx = (u32)((u32)(esp + 0x10u));
  /* 10003286 mov edi, eax */ { edi = (u32)(eax); }
  /* 10003288 mov byte ptr [esp + 0x88], bl */ { const u32 m_ = (u32)(esp + 0x88u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 1000328f call dword ptr [0x1000804c] */ { const u32 m_ = (u32)(0x1000804cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003295u; SAVEALL; call_ind(c, t_); RETCHK(0x10003295u, 0x1000328fu); LOADALL; }
  /* 10003295 lea ecx, [esp + 0x2c] */ ecx = (u32)((u32)(esp + 0x2cu));
  /* 10003299 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1000329a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000329b mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1000329d call 0x10002550 */ esp -= 4; M32(esp) = 0x100032a2u; SAVEALL; F_10002550(c); ABI_CHECK(0x10002550u, 0x1000329du); RETCHK(0x100032a2u, 0x1000329du); LOADALL;
  /* 100032a2 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100032a4 lea ecx, [esp + 0x2c] */ ecx = (u32)((u32)(esp + 0x2cu));
  /* 100032a8 mov dword ptr [esp + 0x88], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x88u); M32(m_) = (u32)(0xffffffffu); }
  /* 100032b3 jne 0x100032bc */ if (!ZF_) goto L_100032bc;
  /* 100032b5 call 0x10001670 */ esp -= 4; M32(esp) = 0x100032bau; SAVEALL; F_10001670(c); ABI_CHECK(0x10001670u, 0x100032b5u); RETCHK(0x100032bau, 0x100032b5u); LOADALL;
  /* 100032ba jmp 0x10003306 */ goto L_10003306;
L_100032bc:;
  /* 100032bc call 0x10001670 */ esp -= 4; M32(esp) = 0x100032c1u; SAVEALL; F_10001670(c); ABI_CHECK(0x10001670u, 0x100032bcu); RETCHK(0x100032c1u, 0x100032bcu); LOADALL;
  /* 100032c1 mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 100032c6 jmp 0x10003308 */ goto L_10003308;
L_100032c8:;
  /* 100032c8 call 0x100010b0 */ esp -= 4; M32(esp) = 0x100032cdu; SAVEALL; F_100010b0(c); ABI_CHECK(0x100010b0u, 0x100032c8u); RETCHK(0x100032cdu, 0x100032c8u); LOADALL;
L_100032cd:;
  /* 100032cd mov eax, dword ptr [esp + 0x68] */ { const u32 m_ = (u32)(esp + 0x68u); eax = (u32)(M32(m_)); }
  /* 100032d1 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100032d3 mov dword ptr [esp + 0x88], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x88u); M32(m_) = (u32)(0xffffffffu); }
  /* 100032de mov dword ptr [esp + 0x2c], 0x1000812c */ { const u32 m_ = (u32)(esp + 0x2cu); M32(m_) = (u32)(0x1000812cu); }
  /* 100032e6 je 0x100032f1 */ if (ZF_) goto L_100032f1;
  /* 100032e8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100032e9 call 0x10006dda */ esp -= 4; M32(esp) = 0x100032eeu; SAVEALL; F_10006dda(c); ABI_CHECK(0x10006ddau, 0x100032e9u); RETCHK(0x100032eeu, 0x100032e9u); LOADALL;
  /* 100032ee add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100032f1:;
  /* 100032f1 lea ecx, [esp + 0x2c] */ ecx = (u32)((u32)(esp + 0x2cu));
  /* 100032f5 mov dword ptr [esp + 0x70], ebx */ { const u32 m_ = (u32)(esp + 0x70u); M32(m_) = (u32)(ebx); }
  /* 100032f9 mov dword ptr [esp + 0x6c], ebx */ { const u32 m_ = (u32)(esp + 0x6cu); M32(m_) = (u32)(ebx); }
  /* 100032fd mov dword ptr [esp + 0x68], ebx */ { const u32 m_ = (u32)(esp + 0x68u); M32(m_) = (u32)(ebx); }
  /* 10003301 call 0x10003af0 */ esp -= 4; M32(esp) = 0x10003306u; SAVEALL; F_10003af0(c); ABI_CHECK(0x10003af0u, 0x10003301u); RETCHK(0x10003306u, 0x10003301u); LOADALL;
L_10003306:;
  /* 10003306 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10003308:;
  /* 10003308 mov ecx, dword ptr [esp + 0x80] */ { const u32 m_ = (u32)(esp + 0x80u); ecx = (u32)(M32(m_)); }
  /* 1000330f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003310 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003311 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003312 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10003319 add esp, 0x80 */ { u32 a_ = esp, b_ = 0x80u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000331f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003330(CPU *c) {
  NATIVE_HOOK(0x10003330u) REGS; LOADALL;
L_10003330:;
  /* 10003330 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10003334 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003335 mov ecx, 0x1000a130 */ { ecx = (u32)(0x1000a130u); }
  /* 1000333a call 0x100031f0 */ esp -= 4; M32(esp) = 0x1000333fu; SAVEALL; F_100031f0(c); ABI_CHECK(0x100031f0u, 0x1000333au); RETCHK(0x1000333fu, 0x1000333au); LOADALL;
  /* 1000333f neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10003341 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10003343 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10003345 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003380(CPU *c) {
  NATIVE_HOOK(0x10003380u) REGS; LOADALL;
L_10003380:;
  /* 10003380 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003381 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003382 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10003384 lea esi, [edi + 4] */ esi = (u32)((u32)(edi + 0x4u));
  /* 10003387 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003389 mov dword ptr [edi], 0x1000819c */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(0x1000819cu); }
  /* 1000338f call 0x100017f0 */ esp -= 4; M32(esp) = 0x10003394u; SAVEALL; F_100017f0(c); ABI_CHECK(0x100017f0u, 0x1000338fu); RETCHK(0x10003394u, 0x1000338fu); LOADALL;
  /* 10003394 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 10003397 mov byte ptr [eax + 0x35], 1 */ { const u32 m_ = (u32)(eax + 0x35u); M8(m_) = (u8)(0x1u); }
  /* 1000339b mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1000339e mov dword ptr [eax + 4], eax */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(eax); }
  /* 100033a1 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 100033a4 mov dword ptr [eax], eax */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(eax); }
  /* 100033a6 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 100033a9 mov dword ptr [eax + 8], eax */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(eax); }
  /* 100033ac mov eax, edi */ { eax = (u32)(edi); }
  /* 100033ae pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100033af mov dword ptr [esi + 8], 0 */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 100033b6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100033b7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_100033d0(CPU *c) {
  NATIVE_HOOK(0x100033d0u) REGS; LOADALL;
L_100033d0:;
  /* 100033d0 test byte ptr [esp + 4], 1 */ { const u32 m_ = (u32)(esp + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100033d5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100033d6 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100033d8 mov dword ptr [esi], 0x100081a0 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x100081a0u); }
  /* 100033de je 0x100033e9 */ if (ZF_) goto L_100033e9;
  /* 100033e0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100033e1 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100033e6u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100033e1u); RETCHK(0x100033e6u, 0x100033e1u); LOADALL;
  /* 100033e6 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100033e9:;
  /* 100033e9 mov eax, esi */ { eax = (u32)(esi); }
  /* 100033eb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100033ec ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100033f0(CPU *c) {
  NATIVE_HOOK(0x100033f0u) REGS; LOADALL;
L_100033f0:;
  /* 100033f0 mov eax, dword ptr [ecx + 0x24] */ { const u32 m_ = (u32)(ecx + 0x24u); eax = (u32)(M32(m_)); }
  /* 100033f3 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100033f5 je 0x100033fb */ if (ZF_) goto L_100033fb;
  /* 100033f7 mov eax, dword ptr [ecx + 0x20] */ { const u32 m_ = (u32)(ecx + 0x20u); eax = (u32)(M32(m_)); }
  /* 100033fa ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_100033fb:;
  /* 100033fb mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
  /* 10003400 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10003410(CPU *c) {
  NATIVE_HOOK(0x10003410u) REGS; LOADALL;
L_10003410:;
  /* 10003410 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10003414 mov dword ptr [eax + 0x10], ecx */ { const u32 m_ = (u32)(eax + 0x10u); M32(m_) = (u32)(ecx); }
  /* 10003417 mov edx, dword ptr [ecx + 0x1c] */ { const u32 m_ = (u32)(ecx + 0x1cu); edx = (u32)(M32(m_)); }
  /* 1000341a mov dword ptr [eax + 0x2c], edx */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(edx); }
  /* 1000341d mov dword ptr [eax + 0x30], 0 */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(0x0u); }
  /* 10003424 mov edx, dword ptr [ecx + 0x1c] */ { const u32 m_ = (u32)(ecx + 0x1cu); edx = (u32)(M32(m_)); }
  /* 10003427 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003429 je 0x10003434 */ if (ZF_) goto L_10003434;
  /* 1000342b mov dword ptr [edx + 0x30], eax */ { const u32 m_ = (u32)(edx + 0x30u); M32(m_) = (u32)(eax); }
  /* 1000342e mov dword ptr [ecx + 0x1c], eax */ { const u32 m_ = (u32)(ecx + 0x1cu); M32(m_) = (u32)(eax); }
  /* 10003431 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10003434:;
  /* 10003434 mov dword ptr [ecx + 0x18], eax */ { const u32 m_ = (u32)(ecx + 0x18u); M32(m_) = (u32)(eax); }
  /* 10003437 mov dword ptr [ecx + 0x1c], eax */ { const u32 m_ = (u32)(ecx + 0x1cu); M32(m_) = (u32)(eax); }
  /* 1000343a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003440(CPU *c) {
  NATIVE_HOOK(0x10003440u) REGS; LOADALL;
L_10003440:;
  /* 10003440 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003442 je 0x10003452 */ if (ZF_) goto L_10003452;
L_10003444:;
  /* 10003444 mov eax, dword ptr [ecx + 0x14] */ { const u32 m_ = (u32)(ecx + 0x14u); eax = (u32)(M32(m_)); }
  /* 10003447 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003449 je 0x10003455 */ if (ZF_) goto L_10003455;
  /* 1000344b mov ecx, dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1000344e test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003450 jne 0x10003444 */ if (!ZF_) goto L_10003444;
L_10003452:;
  /* 10003452 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10003454 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10003455:;
  /* 10003455 mov edx, dword ptr [ecx + 0x14] */ { const u32 m_ = (u32)(ecx + 0x14u); edx = (u32)(M32(m_)); }
  /* 10003458 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1000345a test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000345c setne al */ { eax = (eax & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 1000345f dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10003460 and eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10003462 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10003470(CPU *c) {
  NATIVE_HOOK(0x10003470u) REGS; LOADALL;
L_10003470:;
  /* 10003470 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003471 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003472 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10003474 mov eax, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003477 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003479 je 0x10003480 */ if (ZF_) goto L_10003480;
  /* 1000347b mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 1000347e jmp 0x10003485 */ goto L_10003485;
L_10003480:;
  /* 10003480 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_10003485:;
  /* 10003485 mov esi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10003489 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000348a lea ecx, [esi + 0x20] */ ecx = (u32)((u32)(esi + 0x20u));
  /* 1000348d call 0x100069c0 */ esp -= 4; M32(esp) = 0x10003492u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x1000348du); RETCHK(0x10003492u, 0x1000348du); LOADALL;
  /* 10003492 mov eax, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10003495 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10003498 mov cl, byte ptr [edi + 0x34] */ { const u32 m_ = (u32)(edi + 0x34u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000349b mov byte ptr [esi + 0x34], cl */ { const u32 m_ = (u32)(esi + 0x34u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1000349e mov eax, dword ptr [edi + 0x40] */ { const u32 m_ = (u32)(edi + 0x40u); eax = (u32)(M32(m_)); }
  /* 100034a1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100034a3 je 0x100034aa */ if (ZF_) goto L_100034aa;
  /* 100034a5 mov eax, dword ptr [edi + 0x3c] */ { const u32 m_ = (u32)(edi + 0x3cu); eax = (u32)(M32(m_)); }
  /* 100034a8 jmp 0x100034af */ goto L_100034af;
L_100034aa:;
  /* 100034aa mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_100034af:;
  /* 100034af push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100034b0 lea ecx, [esi + 0x3c] */ ecx = (u32)((u32)(esi + 0x3cu));
  /* 100034b3 call 0x100069c0 */ esp -= 4; M32(esp) = 0x100034b8u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x100034b3u); RETCHK(0x100034b8u, 0x100034b3u); LOADALL;
  /* 100034b8 mov edi, dword ptr [edi + 0x18] */ { const u32 m_ = (u32)(edi + 0x18u); edi = (u32)(M32(m_)); }
  /* 100034bb test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100034bd je 0x100034f0 */ if (ZF_) goto L_100034f0;
  /* 100034bf nop */ ;
L_100034c0:;
  /* 100034c0 mov edx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); edx = (u32)(M32(m_)); }
  /* 100034c2 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100034c4 call dword ptr [edx + 0x14] */ { const u32 m_ = (u32)(edx + 0x14u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x100034c7u; SAVEALL; call_ind(c, t_); RETCHK(0x100034c7u, 0x100034c4u); LOADALL; }
  /* 100034c7 mov dword ptr [eax + 0x10], esi */ { const u32 m_ = (u32)(eax + 0x10u); M32(m_) = (u32)(esi); }
  /* 100034ca mov ecx, dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 100034cd mov dword ptr [eax + 0x2c], ecx */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(ecx); }
  /* 100034d0 mov dword ptr [eax + 0x30], 0 */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(0x0u); }
  /* 100034d7 mov ecx, dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 100034da test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100034dc je 0x100034e3 */ if (ZF_) goto L_100034e3;
  /* 100034de mov dword ptr [ecx + 0x30], eax */ { const u32 m_ = (u32)(ecx + 0x30u); M32(m_) = (u32)(eax); }
  /* 100034e1 jmp 0x100034e6 */ goto L_100034e6;
L_100034e3:;
  /* 100034e3 mov dword ptr [esi + 0x18], eax */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(eax); }
L_100034e6:;
  /* 100034e6 mov dword ptr [esi + 0x1c], eax */ { const u32 m_ = (u32)(esi + 0x1cu); M32(m_) = (u32)(eax); }
  /* 100034e9 mov edi, dword ptr [edi + 0x30] */ { const u32 m_ = (u32)(edi + 0x30u); edi = (u32)(M32(m_)); }
  /* 100034ec test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100034ee jne 0x100034c0 */ if (!ZF_) goto L_100034c0;
L_100034f0:;
  /* 100034f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100034f1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100034f2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003500(CPU *c) {
  NATIVE_HOOK(0x10003500u) REGS; LOADALL;
L_10003500:;
  /* 10003500 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003501 mov esi, dword ptr [ecx + 0x18] */ { const u32 m_ = (u32)(ecx + 0x18u); esi = (u32)(M32(m_)); }
  /* 10003504 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003506 je 0x10003532 */ if (ZF_) goto L_10003532;
  /* 10003508 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003509 mov ebx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebx = (u32)(M32(m_)); }
  /* 1000350d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000350e mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
L_10003512:;
  /* 10003512 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10003514 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003515 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003516 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003518 call dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1000351bu; SAVEALL; call_ind(c, t_); RETCHK(0x1000351bu, 0x10003518u); LOADALL; }
  /* 1000351b push 0x100081b0 */ { u32 v_ = 0x100081b0u; esp -= 4; M32(esp) = v_; }
  /* 10003520 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003521 call 0x10007032 */ esp -= 4; M32(esp) = 0x10003526u; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003521u); RETCHK(0x10003526u, 0x10003521u); LOADALL;
  /* 10003526 mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 10003529 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000352c test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000352e jne 0x10003512 */ if (!ZF_) goto L_10003512;
  /* 10003530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003531 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_10003532:;
  /* 10003532 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003533 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10003540(CPU *c) {
  NATIVE_HOOK(0x10003540u) REGS; LOADALL;
L_10003540:;
  /* 10003540 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003541 mov esi, dword ptr [ecx + 0x18] */ { const u32 m_ = (u32)(ecx + 0x18u); esi = (u32)(M32(m_)); }
  /* 10003544 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003546 je 0x10003566 */ if (ZF_) goto L_10003566;
  /* 10003548 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003549 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 1000354d lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_10003550:;
  /* 10003550 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10003552 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003553 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003555 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003558u; SAVEALL; call_ind(c, t_); RETCHK(0x10003558u, 0x10003555u); LOADALL; }
  /* 10003558 cmp dword ptr [esi + 0x14], 1 */ { const u32 m_ = (u32)(esi + 0x14u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000355c je 0x10003565 */ if (ZF_) goto L_10003565;
  /* 1000355e mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 10003561 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003563 jne 0x10003550 */ if (!ZF_) goto L_10003550;
L_10003565:;
  /* 10003565 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
L_10003566:;
  /* 10003566 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003567 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003570(CPU *c) {
  NATIVE_HOOK(0x10003570u) REGS; LOADALL;
L_10003570:;
  /* 10003570 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003571 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003572 mov esi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); esi = (u32)(M32(m_)); }
  /* 10003576 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003578 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003579 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 1000357d mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 1000357f jle 0x10003592 */ if ((ZF_|LT_)) goto L_10003592;
L_10003581:;
  /* 10003581 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003582 push 0x100081c0 */ { u32 v_ = 0x100081c0u; esp -= 4; M32(esp) = v_; }
  /* 10003587 call 0x1000703e */ esp -= 4; M32(esp) = 0x1000358cu; SAVEALL; F_1000703e(c); ABI_CHECK(0x1000703eu, 0x10003587u); RETCHK(0x1000358cu, 0x10003587u); LOADALL;
  /* 1000358c add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000358f dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10003590 jne 0x10003581 */ if (!ZF_) goto L_10003581;
L_10003592:;
  /* 10003592 mov eax, dword ptr [ebx + 0x24] */ { const u32 m_ = (u32)(ebx + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003595 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003597 je 0x1000359e */ if (ZF_) goto L_1000359e;
  /* 10003599 mov eax, dword ptr [ebx + 0x20] */ { const u32 m_ = (u32)(ebx + 0x20u); eax = (u32)(M32(m_)); }
  /* 1000359c jmp 0x100035a3 */ goto L_100035a3;
L_1000359e:;
  /* 1000359e mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_100035a3:;
  /* 100035a3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100035a4 push 0x100081b4 */ { u32 v_ = 0x100081b4u; esp -= 4; M32(esp) = v_; }
  /* 100035a9 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100035aa call 0x10007032 */ esp -= 4; M32(esp) = 0x100035afu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x100035aau); RETCHK(0x100035afu, 0x100035aau); LOADALL;
  /* 100035af add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100035b2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100035b3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100035b4 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100035b5 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_100035c0(CPU *c) {
  NATIVE_HOOK(0x100035c0u) REGS; LOADALL;
L_100035c0:;
  /* 100035c0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100035c1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100035c2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 100035c6 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100035c8 push 0x100081cc */ { u32 v_ = 0x100081ccu; esp -= 4; M32(esp) = v_; }
  /* 100035cd mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100035cf call 0x10006be0 */ esp -= 4; M32(esp) = 0x100035d4u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x100035cfu); RETCHK(0x100035d4u, 0x100035cfu); LOADALL;
  /* 100035d4 mov eax, dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); eax = (u32)(M32(m_)); }
  /* 100035d7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100035d9 je 0x100035e0 */ if (ZF_) goto L_100035e0;
  /* 100035db mov esi, dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); esi = (u32)(M32(m_)); }
  /* 100035de jmp 0x100035e5 */ goto L_100035e5;
L_100035e0:;
  /* 100035e0 mov esi, 0x10008158 */ { esi = (u32)(0x10008158u); }
L_100035e5:;
  /* 100035e5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100035e6 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100035e8 call 0x10006be0 */ esp -= 4; M32(esp) = 0x100035edu; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x100035e8u); RETCHK(0x100035edu, 0x100035e8u); LOADALL;
  /* 100035ed push 0x100081c8 */ { u32 v_ = 0x100081c8u; esp -= 4; M32(esp) = v_; }
  /* 100035f2 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100035f4 call 0x10006be0 */ esp -= 4; M32(esp) = 0x100035f9u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x100035f4u); RETCHK(0x100035f9u, 0x100035f4u); LOADALL;
  /* 100035f9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100035fa pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100035fb ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003600(CPU *c) {
  NATIVE_HOOK(0x10003600u) REGS; LOADALL;
L_10003600:;
  /* 10003600 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003601 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003602 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10003606 push 0x1000820c */ { u32 v_ = 0x1000820cu; esp -= 4; M32(esp) = v_; }
  /* 1000360b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000360c mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1000360e call 0x10007032 */ esp -= 4; M32(esp) = 0x10003613u; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x1000360eu); RETCHK(0x10003613u, 0x1000360eu); LOADALL;
  /* 10003613 mov eax, dword ptr [esi + 0x38] */ { const u32 m_ = (u32)(esi + 0x38u); eax = (u32)(M32(m_)); }
  /* 10003616 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003619 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000361b je 0x10003644 */ if (ZF_) goto L_10003644;
  /* 1000361d mov eax, dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); eax = (u32)(M32(m_)); }
  /* 10003620 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003622 je 0x10003644 */ if (ZF_) goto L_10003644;
  /* 10003624 mov eax, dword ptr [esi + 0x38] */ { const u32 m_ = (u32)(esi + 0x38u); eax = (u32)(M32(m_)); }
  /* 10003627 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003629 je 0x10003630 */ if (ZF_) goto L_10003630;
  /* 1000362b mov eax, dword ptr [esi + 0x34] */ { const u32 m_ = (u32)(esi + 0x34u); eax = (u32)(M32(m_)); }
  /* 1000362e jmp 0x10003635 */ goto L_10003635;
L_10003630:;
  /* 10003630 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_10003635:;
  /* 10003635 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003636 push 0x100081fc */ { u32 v_ = 0x100081fcu; esp -= 4; M32(esp) = v_; }
  /* 1000363b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000363c call 0x10007032 */ esp -= 4; M32(esp) = 0x10003641u; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x1000363cu); RETCHK(0x10003641u, 0x1000363cu); LOADALL;
  /* 10003641 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10003644:;
  /* 10003644 mov eax, dword ptr [esi + 0x44] */ { const u32 m_ = (u32)(esi + 0x44u); eax = (u32)(M32(m_)); }
  /* 10003647 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003649 je 0x10003672 */ if (ZF_) goto L_10003672;
  /* 1000364b mov eax, dword ptr [esi + 0x48] */ { const u32 m_ = (u32)(esi + 0x48u); eax = (u32)(M32(m_)); }
  /* 1000364e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003650 je 0x10003672 */ if (ZF_) goto L_10003672;
  /* 10003652 mov eax, dword ptr [esi + 0x44] */ { const u32 m_ = (u32)(esi + 0x44u); eax = (u32)(M32(m_)); }
  /* 10003655 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003657 je 0x1000365e */ if (ZF_) goto L_1000365e;
  /* 10003659 mov eax, dword ptr [esi + 0x40] */ { const u32 m_ = (u32)(esi + 0x40u); eax = (u32)(M32(m_)); }
  /* 1000365c jmp 0x10003663 */ goto L_10003663;
L_1000365e:;
  /* 1000365e mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_10003663:;
  /* 10003663 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003664 push 0x100081ec */ { u32 v_ = 0x100081ecu; esp -= 4; M32(esp) = v_; }
  /* 10003669 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000366a call 0x10007032 */ esp -= 4; M32(esp) = 0x1000366fu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x1000366au); RETCHK(0x1000366fu, 0x1000366au); LOADALL;
  /* 1000366f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10003672:;
  /* 10003672 mov eax, dword ptr [esi + 0x50] */ { const u32 m_ = (u32)(esi + 0x50u); eax = (u32)(M32(m_)); }
  /* 10003675 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003677 je 0x100036a0 */ if (ZF_) goto L_100036a0;
  /* 10003679 mov eax, dword ptr [esi + 0x54] */ { const u32 m_ = (u32)(esi + 0x54u); eax = (u32)(M32(m_)); }
  /* 1000367c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000367e je 0x100036a0 */ if (ZF_) goto L_100036a0;
  /* 10003680 mov eax, dword ptr [esi + 0x50] */ { const u32 m_ = (u32)(esi + 0x50u); eax = (u32)(M32(m_)); }
  /* 10003683 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003685 je 0x1000368c */ if (ZF_) goto L_1000368c;
  /* 10003687 mov esi, dword ptr [esi + 0x4c] */ { const u32 m_ = (u32)(esi + 0x4cu); esi = (u32)(M32(m_)); }
  /* 1000368a jmp 0x10003691 */ goto L_10003691;
L_1000368c:;
  /* 1000368c mov esi, 0x10008158 */ { esi = (u32)(0x10008158u); }
L_10003691:;
  /* 10003691 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003692 push 0x100081d8 */ { u32 v_ = 0x100081d8u; esp -= 4; M32(esp) = v_; }
  /* 10003697 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003698 call 0x10007032 */ esp -= 4; M32(esp) = 0x1000369du; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003698u); RETCHK(0x1000369du, 0x10003698u); LOADALL;
  /* 1000369d add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100036a0:;
  /* 100036a0 push 0x100081d4 */ { u32 v_ = 0x100081d4u; esp -= 4; M32(esp) = v_; }
  /* 100036a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100036a6 call 0x10007032 */ esp -= 4; M32(esp) = 0x100036abu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x100036a6u); RETCHK(0x100036abu, 0x100036a6u); LOADALL;
  /* 100036ab add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100036ae pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100036af pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100036b0 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_100036c0(CPU *c) {
  NATIVE_HOOK(0x100036c0u) REGS; LOADALL;
L_100036c0:;
  /* 100036c0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100036c1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100036c3 mov eax, dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); eax = (u32)(M32(m_)); }
  /* 100036c6 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100036c8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100036c9 je 0x100036d0 */ if (ZF_) goto L_100036d0;
  /* 100036cb mov eax, dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); eax = (u32)(M32(m_)); }
  /* 100036ce jmp 0x100036d5 */ goto L_100036d5;
L_100036d0:;
  /* 100036d0 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_100036d5:;
  /* 100036d5 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 100036d9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100036da lea ecx, [edi + 0x20] */ ecx = (u32)((u32)(edi + 0x20u));
  /* 100036dd call 0x100069c0 */ esp -= 4; M32(esp) = 0x100036e2u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x100036ddu); RETCHK(0x100036e2u, 0x100036ddu); LOADALL;
  /* 100036e2 mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 100036e5 lea ecx, [esi + 0x34] */ ecx = (u32)((u32)(esi + 0x34u));
  /* 100036e8 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100036e9 lea ecx, [edi + 0x34] */ ecx = (u32)((u32)(edi + 0x34u));
  /* 100036ec mov dword ptr [edi + 0xc], eax */ { const u32 m_ = (u32)(edi + 0xcu); M32(m_) = (u32)(eax); }
  /* 100036ef call 0x10006a40 */ esp -= 4; M32(esp) = 0x100036f4u; SAVEALL; F_10006a40(c); ABI_CHECK(0x10006a40u, 0x100036efu); RETCHK(0x100036f4u, 0x100036efu); LOADALL;
  /* 100036f4 lea edx, [esi + 0x40] */ edx = (u32)((u32)(esi + 0x40u));
  /* 100036f7 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 100036f8 lea ecx, [edi + 0x40] */ ecx = (u32)((u32)(edi + 0x40u));
  /* 100036fb call 0x10006a40 */ esp -= 4; M32(esp) = 0x10003700u; SAVEALL; F_10006a40(c); ABI_CHECK(0x10006a40u, 0x100036fbu); RETCHK(0x10003700u, 0x100036fbu); LOADALL;
  /* 10003700 add esi, 0x4c */ { u32 a_ = esi, b_ = 0x4cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10003703 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003704 lea ecx, [edi + 0x4c] */ ecx = (u32)((u32)(edi + 0x4cu));
  /* 10003707 call 0x10006a40 */ esp -= 4; M32(esp) = 0x1000370cu; SAVEALL; F_10006a40(c); ABI_CHECK(0x10006a40u, 0x10003707u); RETCHK(0x1000370cu, 0x10003707u); LOADALL;
  /* 1000370c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000370d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000370e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003720(CPU *c) {
  NATIVE_HOOK(0x10003720u) REGS; LOADALL;
L_10003720:;
  /* 10003720 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003721 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003722 mov esi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); esi = (u32)(M32(m_)); }
  /* 10003726 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003728 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003729 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 1000372d mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 1000372f jle 0x10003742 */ if ((ZF_|LT_)) goto L_10003742;
L_10003731:;
  /* 10003731 push 0x100081c0 */ { u32 v_ = 0x100081c0u; esp -= 4; M32(esp) = v_; }
  /* 10003736 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003737 call 0x10007032 */ esp -= 4; M32(esp) = 0x1000373cu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003737u); RETCHK(0x1000373cu, 0x10003737u); LOADALL;
  /* 1000373c add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000373f dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10003740 jne 0x10003731 */ if (!ZF_) goto L_10003731;
L_10003742:;
  /* 10003742 mov eax, dword ptr [ebx + 0x24] */ { const u32 m_ = (u32)(ebx + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003745 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003747 je 0x1000374e */ if (ZF_) goto L_1000374e;
  /* 10003749 mov eax, dword ptr [ebx + 0x20] */ { const u32 m_ = (u32)(ebx + 0x20u); eax = (u32)(M32(m_)); }
  /* 1000374c jmp 0x10003753 */ goto L_10003753;
L_1000374e:;
  /* 1000374e mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_10003753:;
  /* 10003753 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003754 push 0x10008214 */ { u32 v_ = 0x10008214u; esp -= 4; M32(esp) = v_; }
  /* 10003759 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000375a call 0x10007032 */ esp -= 4; M32(esp) = 0x1000375fu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x1000375au); RETCHK(0x1000375fu, 0x1000375au); LOADALL;
  /* 1000375f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003762 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003763 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003764 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003765 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10003770(CPU *c) {
  NATIVE_HOOK(0x10003770u) REGS; LOADALL;
L_10003770:;
  /* 10003770 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003771 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003772 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10003776 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10003778 push 0x10008220 */ { u32 v_ = 0x10008220u; esp -= 4; M32(esp) = v_; }
  /* 1000377d mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1000377f call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003784u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x1000377fu); RETCHK(0x10003784u, 0x1000377fu); LOADALL;
  /* 10003784 mov eax, dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003787 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003789 je 0x10003790 */ if (ZF_) goto L_10003790;
  /* 1000378b mov esi, dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); esi = (u32)(M32(m_)); }
  /* 1000378e jmp 0x10003795 */ goto L_10003795;
L_10003790:;
  /* 10003790 mov esi, 0x10008158 */ { esi = (u32)(0x10008158u); }
L_10003795:;
  /* 10003795 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003796 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003798 call 0x10006be0 */ esp -= 4; M32(esp) = 0x1000379du; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003798u); RETCHK(0x1000379du, 0x10003798u); LOADALL;
  /* 1000379d push 0x1000821c */ { u32 v_ = 0x1000821cu; esp -= 4; M32(esp) = v_; }
  /* 100037a2 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100037a4 call 0x10006be0 */ esp -= 4; M32(esp) = 0x100037a9u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x100037a4u); RETCHK(0x100037a9u, 0x100037a4u); LOADALL;
  /* 100037a9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100037aa pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100037ab ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100037b0(CPU *c) {
  NATIVE_HOOK(0x100037b0u) REGS; LOADALL;
L_100037b0:;
  /* 100037b0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 100037b4 mov dword ptr [eax + 0x30], ecx */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(ecx); }
  /* 100037b7 mov edx, dword ptr [ecx + 0x2c] */ { const u32 m_ = (u32)(ecx + 0x2cu); edx = (u32)(M32(m_)); }
  /* 100037ba mov dword ptr [eax + 0x2c], edx */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(edx); }
  /* 100037bd mov edx, dword ptr [ecx + 0x2c] */ { const u32 m_ = (u32)(ecx + 0x2cu); edx = (u32)(M32(m_)); }
  /* 100037c0 mov dword ptr [edx + 0x30], eax */ { const u32 m_ = (u32)(edx + 0x30u); M32(m_) = (u32)(eax); }
  /* 100037c3 mov dword ptr [ecx + 0x2c], eax */ { const u32 m_ = (u32)(ecx + 0x2cu); M32(m_) = (u32)(eax); }
  /* 100037c6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100037d0(CPU *c) {
  NATIVE_HOOK(0x100037d0u) REGS; LOADALL;
L_100037d0:;
  /* 100037d0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100037d1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100037d3 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 100037d5 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100037d7 je 0x100037fe */ if (ZF_) goto L_100037fe;
  /* 100037d9 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 100037dc mov ecx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 100037df dec edx */ { u32 a_ = edx; u32 r_ = (a_ - 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 100037e0 cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100037e2 jae 0x100037fe */ if (!CF_) goto L_100037fe;
  /* 100037e4 mov dl, byte ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100037e8 mov byte ptr [ecx + eax], dl */ { const u32 m_ = (u32)(ecx + eax); M8(m_) = (u8)((edx & 0xffu)); }
  /* 100037eb mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
  /* 100037ee mov ecx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M32(m_)); }
  /* 100037f0 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 100037f1 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 100037f4 mov byte ptr [eax + ecx], 0 */ { const u32 m_ = (u32)(eax + ecx); M8(m_) = (u8)(0x0u); }
  /* 100037f8 mov eax, esi */ { eax = (u32)(esi); }
  /* 100037fa pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100037fb ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_100037fe:;
  /* 100037fe mov dl, byte ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10003802 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10003806 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003807 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003809 mov byte ptr [esp + 0xc], dl */ { const u32 m_ = (u32)(esp + 0xcu); M8(m_) = (u8)((edx & 0xffu)); }
  /* 1000380d mov byte ptr [esp + 0xd], 0 */ { const u32 m_ = (u32)(esp + 0xdu); M8(m_) = (u8)(0x0u); }
  /* 10003812 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003817u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003812u); RETCHK(0x10003817u, 0x10003812u); LOADALL;
  /* 10003817 mov eax, esi */ { eax = (u32)(esi); }
  /* 10003819 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000381a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003820(CPU *c) {
  NATIVE_HOOK(0x10003820u) REGS; LOADALL;
L_10003820:;
  /* 10003820 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10003822 push 0x1000743e */ { u32 v_ = 0x1000743eu; esp -= 4; M32(esp) = v_; }
  /* 10003827 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1000382d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000382e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10003835 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10003836 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003837 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003838 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1000383a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1000383d xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1000383f mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 10003842 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 10003845 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003846 mov dword ptr [esp + 0xc], esi */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(esi); }
  /* 1000384a mov dword ptr [esi + 0xc], ebx */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(ebx); }
  /* 1000384d lea ecx, [esi + 0x14] */ ecx = (u32)((u32)(esi + 0x14u));
  /* 10003850 mov dword ptr [esi], 0x10008224 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x10008224u); }
  /* 10003856 mov dword ptr [esp + 0x18], ebx */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(ebx); }
  /* 1000385a mov dword ptr [ecx + 4], ebx */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(ebx); }
  /* 1000385d mov dword ptr [ecx], ebx */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(ebx); }
  /* 1000385f mov dword ptr [ecx + 8], ebx */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10003862 lea edi, [esi + 0x20] */ edi = (u32)((u32)(esi + 0x20u));
  /* 10003865 mov dword ptr [edi + 4], ebx */ { const u32 m_ = (u32)(edi + 0x4u); M32(m_) = (u32)(ebx); }
  /* 10003868 mov dword ptr [edi], ebx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(ebx); }
  /* 1000386a mov dword ptr [edi + 8], ebx */ { const u32 m_ = (u32)(edi + 0x8u); M32(m_) = (u32)(ebx); }
  /* 1000386d mov eax, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); eax = (u32)(M32(m_)); }
  /* 10003871 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003872 mov byte ptr [esp + 0x1c], 2 */ { const u32 m_ = (u32)(esp + 0x1cu); M8(m_) = (u8)(0x2u); }
  /* 10003877 call 0x100069c0 */ esp -= 4; M32(esp) = 0x1000387cu; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x10003877u); RETCHK(0x1000387cu, 0x10003877u); LOADALL;
  /* 1000387c mov ecx, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); ecx = (u32)(M32(m_)); }
  /* 10003880 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10003881 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003883 call 0x100069c0 */ esp -= 4; M32(esp) = 0x10003888u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x10003883u); RETCHK(0x10003888u, 0x10003883u); LOADALL;
  /* 10003888 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1000388c mov dword ptr [esi + 0x10], ebx */ { const u32 m_ = (u32)(esi + 0x10u); M32(m_) = (u32)(ebx); }
  /* 1000388f mov dword ptr [esi + 0x30], ebx */ { const u32 m_ = (u32)(esi + 0x30u); M32(m_) = (u32)(ebx); }
  /* 10003892 mov dword ptr [esi + 0x2c], ebx */ { const u32 m_ = (u32)(esi + 0x2cu); M32(m_) = (u32)(ebx); }
  /* 10003895 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003896 mov eax, esi */ { eax = (u32)(esi); }
  /* 10003898 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003899 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000389a mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100038a1 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100038a4 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_100038b0(CPU *c) {
  NATIVE_HOOK(0x100038b0u) REGS; LOADALL;
L_100038b0:;
  /* 100038b0 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 100038b2 push 0x10007463 */ { u32 v_ = 0x10007463u; esp -= 4; M32(esp) = v_; }
  /* 100038b7 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 100038bd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100038be mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 100038c5 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100038c6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100038c7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100038c8 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100038ca mov dword ptr [esp + 8], esi */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(esi); }
  /* 100038ce mov eax, dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); eax = (u32)(M32(m_)); }
  /* 100038d1 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 100038d3 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100038d5 mov dword ptr [esp + 0x14], 1 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x1u); }
  /* 100038dd je 0x100038e8 */ if (ZF_) goto L_100038e8;
  /* 100038df push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100038e0 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100038e5u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100038e0u); RETCHK(0x100038e5u, 0x100038e0u); LOADALL;
  /* 100038e5 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100038e8:;
  /* 100038e8 mov dword ptr [esi + 0x20], ebx */ { const u32 m_ = (u32)(esi + 0x20u); M32(m_) = (u32)(ebx); }
  /* 100038eb mov dword ptr [esi + 0x24], ebx */ { const u32 m_ = (u32)(esi + 0x24u); M32(m_) = (u32)(ebx); }
  /* 100038ee mov dword ptr [esi + 0x28], ebx */ { const u32 m_ = (u32)(esi + 0x28u); M32(m_) = (u32)(ebx); }
  /* 100038f1 mov eax, dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); eax = (u32)(M32(m_)); }
  /* 100038f4 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100038f6 mov byte ptr [esp + 0x14], bl */ { const u32 m_ = (u32)(esp + 0x14u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 100038fa je 0x10003905 */ if (ZF_) goto L_10003905;
  /* 100038fc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100038fd call 0x10006e46 */ esp -= 4; M32(esp) = 0x10003902u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100038fdu); RETCHK(0x10003902u, 0x100038fdu); LOADALL;
  /* 10003902 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10003905:;
  /* 10003905 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10003909 mov dword ptr [esi + 0x14], ebx */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(ebx); }
  /* 1000390c mov dword ptr [esi + 0x18], ebx */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(ebx); }
  /* 1000390f mov dword ptr [esi + 0x1c], ebx */ { const u32 m_ = (u32)(esi + 0x1cu); M32(m_) = (u32)(ebx); }
  /* 10003912 mov dword ptr [esi], 0x100081a0 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x100081a0u); }
  /* 10003918 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003919 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000391a mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10003921 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003924 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10003930(CPU *c) {
  NATIVE_HOOK(0x10003930u) REGS; LOADALL;
L_10003930:;
  /* 10003930 sub esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003933 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10003934 mov ebp, dword ptr [esp + 0x2c] */ { const u32 m_ = (u32)(esp + 0x2cu); ebp = (u32)(M32(m_)); }
  /* 10003938 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003939 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000393a mov edi, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); edi = (u32)(M32(m_)); }
  /* 1000393e xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
L_10003940:;
  /* 10003940 mov edx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); edx = (u32)(M32(m_)); }
  /* 10003943 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003945 je 0x1000394c */ if (ZF_) goto L_1000394c;
  /* 10003947 mov eax, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); eax = (u32)(M32(m_)); }
  /* 1000394a jmp 0x1000394e */ goto L_1000394e;
L_1000394c:;
  /* 1000394c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1000394e:;
  /* 1000394e cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003950 jge 0x10003aa1 */ if (!LT_) goto L_10003aa1;
  /* 10003956 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10003958 mov cl, byte ptr [eax + esi] */ { const u32 m_ = (u32)(eax + esi); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000395b cmp cl, 0x26 */ { u32 a_ = (ecx & 0xffu), b_ = 0x26u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1000395e mov byte ptr [esp + 0x30], cl */ { const u32 m_ = (u32)(esp + 0x30u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10003962 jne 0x100039d4 */ if (!ZF_) goto L_100039d4;
  /* 10003964 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003966 je 0x1000396d */ if (ZF_) goto L_1000396d;
  /* 10003968 mov ecx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1000396b jmp 0x1000396f */ goto L_1000396f;
L_1000396d:;
  /* 1000396d xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_1000396f:;
  /* 1000396f add ecx, -2 */ { u32 a_ = ecx, b_ = 0xfffffffeu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10003972 cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003974 jge 0x100039ba */ if (!LT_) goto L_100039ba;
  /* 10003976 cmp byte ptr [eax + esi + 1], 0x23 */ { const u32 m_ = (u32)(eax + esi + 0x1u); u32 a_ = M8(m_), b_ = 0x23u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1000397b jne 0x100039ba */ if (!ZF_) goto L_100039ba;
  /* 1000397d cmp byte ptr [eax + esi + 2], 0x78 */ { const u32 m_ = (u32)(eax + esi + 0x2u); u32 a_ = M8(m_), b_ = 0x78u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10003982 jne 0x100039ba */ if (!ZF_) goto L_100039ba;
L_10003984:;
  /* 10003984 mov edx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); edx = (u32)(M32(m_)); }
  /* 10003987 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003989 je 0x10003990 */ if (ZF_) goto L_10003990;
  /* 1000398b mov ecx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1000398e jmp 0x10003992 */ goto L_10003992;
L_10003990:;
  /* 10003990 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_10003992:;
  /* 10003992 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10003993 cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003995 jge 0x10003940 */ if (!LT_) goto L_10003940;
  /* 10003997 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003999 jne 0x100039a0 */ if (!ZF_) goto L_100039a0;
  /* 1000399b mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_100039a0:;
  /* 100039a0 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 100039a2 add eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 100039a4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100039a5 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 100039a7 call 0x10006ad0 */ esp -= 4; M32(esp) = 0x100039acu; SAVEALL; F_10006ad0(c); ABI_CHECK(0x10006ad0u, 0x100039a7u); RETCHK(0x100039acu, 0x100039a7u); LOADALL;
  /* 100039ac mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 100039ae mov cl, byte ptr [eax + esi + 1] */ { const u32 m_ = (u32)(eax + esi + 0x1u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 100039b2 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 100039b3 cmp cl, 0x3b */ { u32 a_ = (ecx & 0xffu), b_ = 0x3bu; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 100039b6 jne 0x10003984 */ if (!ZF_) goto L_10003984;
  /* 100039b8 jmp 0x10003940 */ goto L_10003940;
L_100039ba:;
  /* 100039ba mov eax, dword ptr [0x1000a09c] */ { const u32 m_ = (u32)(0x1000a09cu); eax = (u32)(M32(m_)); }
  /* 100039bf mov ecx, dword ptr [0x1000a098] */ { const u32 m_ = (u32)(0x1000a098u); ecx = (u32)(M32(m_)); }
  /* 100039c5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100039c6 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100039c7 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 100039c9 call 0x10006ad0 */ esp -= 4; M32(esp) = 0x100039ceu; SAVEALL; F_10006ad0(c); ABI_CHECK(0x10006ad0u, 0x100039c9u); RETCHK(0x100039ceu, 0x100039c9u); LOADALL;
  /* 100039ce inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 100039cf jmp 0x10003940 */ goto L_10003940;
L_100039d4:;
  /* 100039d4 cmp cl, 0x3c */ { u32 a_ = (ecx & 0xffu), b_ = 0x3cu; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 100039d7 jne 0x100039f3 */ if (!ZF_) goto L_100039f3;
  /* 100039d9 mov edx, dword ptr [0x1000a0a8] */ { const u32 m_ = (u32)(0x1000a0a8u); edx = (u32)(M32(m_)); }
  /* 100039df mov eax, dword ptr [0x1000a0a4] */ { const u32 m_ = (u32)(0x1000a0a4u); eax = (u32)(M32(m_)); }
  /* 100039e4 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 100039e5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100039e6 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 100039e8 call 0x10006ad0 */ esp -= 4; M32(esp) = 0x100039edu; SAVEALL; F_10006ad0(c); ABI_CHECK(0x10006ad0u, 0x100039e8u); RETCHK(0x100039edu, 0x100039e8u); LOADALL;
  /* 100039ed inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 100039ee jmp 0x10003940 */ goto L_10003940;
L_100039f3:;
  /* 100039f3 cmp cl, 0x3e */ { u32 a_ = (ecx & 0xffu), b_ = 0x3eu; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 100039f6 jne 0x10003a13 */ if (!ZF_) goto L_10003a13;
  /* 100039f8 mov ecx, dword ptr [0x1000a0b4] */ { const u32 m_ = (u32)(0x1000a0b4u); ecx = (u32)(M32(m_)); }
  /* 100039fe mov edx, dword ptr [0x1000a0b0] */ { const u32 m_ = (u32)(0x1000a0b0u); edx = (u32)(M32(m_)); }
  /* 10003a04 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10003a05 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10003a06 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10003a08 call 0x10006ad0 */ esp -= 4; M32(esp) = 0x10003a0du; SAVEALL; F_10006ad0(c); ABI_CHECK(0x10006ad0u, 0x10003a08u); RETCHK(0x10003a0du, 0x10003a08u); LOADALL;
  /* 10003a0d inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10003a0e jmp 0x10003940 */ goto L_10003940;
L_10003a13:;
  /* 10003a13 cmp cl, 0x22 */ { u32 a_ = (ecx & 0xffu), b_ = 0x22u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10003a16 jne 0x10003a32 */ if (!ZF_) goto L_10003a32;
  /* 10003a18 mov eax, dword ptr [0x1000a0c0] */ { const u32 m_ = (u32)(0x1000a0c0u); eax = (u32)(M32(m_)); }
  /* 10003a1d mov ecx, dword ptr [0x1000a0bc] */ { const u32 m_ = (u32)(0x1000a0bcu); ecx = (u32)(M32(m_)); }
  /* 10003a23 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003a24 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10003a25 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10003a27 call 0x10006ad0 */ esp -= 4; M32(esp) = 0x10003a2cu; SAVEALL; F_10006ad0(c); ABI_CHECK(0x10006ad0u, 0x10003a27u); RETCHK(0x10003a2cu, 0x10003a27u); LOADALL;
  /* 10003a2c inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10003a2d jmp 0x10003940 */ goto L_10003940;
L_10003a32:;
  /* 10003a32 cmp cl, 0x27 */ { u32 a_ = (ecx & 0xffu), b_ = 0x27u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10003a35 jne 0x10003a51 */ if (!ZF_) goto L_10003a51;
  /* 10003a37 mov edx, dword ptr [0x1000a0cc] */ { const u32 m_ = (u32)(0x1000a0ccu); edx = (u32)(M32(m_)); }
  /* 10003a3d mov eax, dword ptr [0x1000a0c8] */ { const u32 m_ = (u32)(0x1000a0c8u); eax = (u32)(M32(m_)); }
  /* 10003a42 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10003a43 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003a44 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10003a46 call 0x10006ad0 */ esp -= 4; M32(esp) = 0x10003a4bu; SAVEALL; F_10006ad0(c); ABI_CHECK(0x10006ad0u, 0x10003a46u); RETCHK(0x10003a4bu, 0x10003a46u); LOADALL;
  /* 10003a4b inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10003a4c jmp 0x10003940 */ goto L_10003940;
L_10003a51:;
  /* 10003a51 cmp cl, 0x20 */ { u32 a_ = (ecx & 0xffu), b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10003a54 jae 0x10003a8f */ if (!CF_) goto L_10003a8f;
  /* 10003a56 movzx ecx, cl */ { ecx = (u32)((ecx & 0xffu)); }
  /* 10003a59 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10003a5a lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 10003a5e push 0x10008234 */ { u32 v_ = 0x10008234u; esp -= 4; M32(esp) = v_; }
  /* 10003a63 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10003a64 call 0x10007038 */ esp -= 4; M32(esp) = 0x10003a69u; SAVEALL; F_10007038(c); ABI_CHECK(0x10007038u, 0x10003a64u); RETCHK(0x10003a69u, 0x10003a64u); LOADALL;
  /* 10003a69 lea eax, [esp + 0x18] */ eax = (u32)((u32)(esp + 0x18u));
  /* 10003a6d add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003a70 lea edx, [eax + 1] */ edx = (u32)((u32)(eax + 0x1u));
L_10003a73:;
  /* 10003a73 mov cl, byte ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10003a75 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10003a76 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10003a78 jne 0x10003a73 */ if (!ZF_) goto L_10003a73;
  /* 10003a7a sub eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10003a7c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003a7d lea eax, [esp + 0x10] */ eax = (u32)((u32)(esp + 0x10u));
  /* 10003a81 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003a82 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10003a84 call 0x10006ad0 */ esp -= 4; M32(esp) = 0x10003a89u; SAVEALL; F_10006ad0(c); ABI_CHECK(0x10006ad0u, 0x10003a84u); RETCHK(0x10003a89u, 0x10003a84u); LOADALL;
  /* 10003a89 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10003a8a jmp 0x10003940 */ goto L_10003940;
L_10003a8f:;
  /* 10003a8f mov ecx, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); ecx = (u32)(M32(m_)); }
  /* 10003a93 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10003a94 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10003a96 call 0x100037d0 */ esp -= 4; M32(esp) = 0x10003a9bu; SAVEALL; F_100037d0(c); ABI_CHECK(0x100037d0u, 0x10003a96u); RETCHK(0x10003a9bu, 0x10003a96u); LOADALL;
  /* 10003a9b inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10003a9c jmp 0x10003940 */ goto L_10003940;
L_10003aa1:;
  /* 10003aa1 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003aa2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003aa3 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10003aa4 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003aa7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10003ab0(CPU *c) {
  NATIVE_HOOK(0x10003ab0u) REGS; LOADALL;
L_10003ab0:;
  /* 10003ab0 mov edx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); edx = (u32)(M32(m_)); }
  /* 10003ab4 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10003ab6 or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10003ab9 mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10003abc mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10003abf xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10003ac1 mov dword ptr [eax + 0xc], ecx */ { const u32 m_ = (u32)(eax + 0xcu); M32(m_) = (u32)(ecx); }
  /* 10003ac4 mov dword ptr [eax], 0x10008240 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x10008240u); }
  /* 10003aca mov dword ptr [eax + 0x24], ecx */ { const u32 m_ = (u32)(eax + 0x24u); M32(m_) = (u32)(ecx); }
  /* 10003acd mov dword ptr [eax + 0x20], ecx */ { const u32 m_ = (u32)(eax + 0x20u); M32(m_) = (u32)(ecx); }
  /* 10003ad0 mov dword ptr [eax + 0x28], ecx */ { const u32 m_ = (u32)(eax + 0x28u); M32(m_) = (u32)(ecx); }
  /* 10003ad3 mov dword ptr [eax + 0x10], ecx */ { const u32 m_ = (u32)(eax + 0x10u); M32(m_) = (u32)(ecx); }
  /* 10003ad6 mov dword ptr [eax + 0x14], edx */ { const u32 m_ = (u32)(eax + 0x14u); M32(m_) = (u32)(edx); }
  /* 10003ad9 mov dword ptr [eax + 0x18], ecx */ { const u32 m_ = (u32)(eax + 0x18u); M32(m_) = (u32)(ecx); }
  /* 10003adc mov dword ptr [eax + 0x1c], ecx */ { const u32 m_ = (u32)(eax + 0x1cu); M32(m_) = (u32)(ecx); }
  /* 10003adf mov dword ptr [eax + 0x2c], ecx */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(ecx); }
  /* 10003ae2 mov dword ptr [eax + 0x30], ecx */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(ecx); }
  /* 10003ae5 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003af0(CPU *c) {
  NATIVE_HOOK(0x10003af0u) REGS; LOADALL;
L_10003af0:;
  /* 10003af0 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10003af2 push 0x10007483 */ { u32 v_ = 0x10007483u; esp -= 4; M32(esp) = v_; }
  /* 10003af7 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10003afd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003afe mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10003b05 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10003b06 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003b07 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003b08 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003b09 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10003b0b mov dword ptr [esp + 0xc], edi */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(edi); }
  /* 10003b0f mov dword ptr [edi], 0x10008240 */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(0x10008240u); }
  /* 10003b15 mov esi, dword ptr [edi + 0x18] */ { const u32 m_ = (u32)(edi + 0x18u); esi = (u32)(M32(m_)); }
  /* 10003b18 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10003b1a cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003b1c mov dword ptr [esp + 0x18], 1 */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(0x1u); }
  /* 10003b24 je 0x10003b35 */ if (ZF_) goto L_10003b35;
L_10003b26:;
  /* 10003b26 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003b28 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10003b2a mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 10003b2d push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10003b2f call dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003b31u; SAVEALL; call_ind(c, t_); RETCHK(0x10003b31u, 0x10003b2fu); LOADALL; }
  /* 10003b31 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003b33 jne 0x10003b26 */ if (!ZF_) goto L_10003b26;
L_10003b35:;
  /* 10003b35 mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 10003b38 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003b3a mov byte ptr [esp + 0x18], bl */ { const u32 m_ = (u32)(esp + 0x18u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10003b3e je 0x10003b49 */ if (ZF_) goto L_10003b49;
  /* 10003b40 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003b41 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10003b46u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10003b41u); RETCHK(0x10003b46u, 0x10003b41u); LOADALL;
  /* 10003b46 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10003b49:;
  /* 10003b49 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10003b4d mov dword ptr [edi + 0x20], ebx */ { const u32 m_ = (u32)(edi + 0x20u); M32(m_) = (u32)(ebx); }
  /* 10003b50 mov dword ptr [edi + 0x24], ebx */ { const u32 m_ = (u32)(edi + 0x24u); M32(m_) = (u32)(ebx); }
  /* 10003b53 mov dword ptr [edi + 0x28], ebx */ { const u32 m_ = (u32)(edi + 0x28u); M32(m_) = (u32)(ebx); }
  /* 10003b56 mov dword ptr [edi], 0x100081a0 */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(0x100081a0u); }
  /* 10003b5c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003b5d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003b5e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003b5f mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10003b66 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003b69 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10003b70(CPU *c) {
  NATIVE_HOOK(0x10003b70u) REGS; LOADALL;
L_10003b70:;
  /* 10003b70 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10003b76 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10003b78 push 0x10007498 */ { u32 v_ = 0x10007498u; esp -= 4; M32(esp) = v_; }
  /* 10003b7d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003b7e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10003b85 sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003b88 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003b89 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10003b8a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003b8b mov esi, dword ptr [ecx + 0x18] */ { const u32 m_ = (u32)(ecx + 0x18u); esi = (u32)(M32(m_)); }
  /* 10003b8e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003b8f xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10003b91 cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003b93 je 0x10003be9 */ if (ZF_) goto L_10003be9;
  /* 10003b95 mov ebp, dword ptr [esp + 0x2c] */ { const u32 m_ = (u32)(esp + 0x2cu); ebp = (u32)(M32(m_)); }
  /* 10003b99 lea esp, [esp] */ esp = (u32)((u32)(esp));
L_10003ba0:;
  /* 10003ba0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10003ba1 lea ecx, [esp + 0x14] */ ecx = (u32)((u32)(esp + 0x14u));
  /* 10003ba5 call 0x10006960 */ esp -= 4; M32(esp) = 0x10003baau; SAVEALL; F_10006960(c); ABI_CHECK(0x10006960u, 0x10003ba5u); RETCHK(0x10003baau, 0x10003ba5u); LOADALL;
  /* 10003baa push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003bab lea ecx, [esi + 0x20] */ ecx = (u32)((u32)(esi + 0x20u));
  /* 10003bae mov dword ptr [esp + 0x28], edi */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(edi); }
  /* 10003bb2 call 0x10006d30 */ esp -= 4; M32(esp) = 0x10003bb7u; SAVEALL; F_10006d30(c); ABI_CHECK(0x10006d30u, 0x10003bb2u); RETCHK(0x10003bb7u, 0x10003bb2u); LOADALL;
  /* 10003bb7 mov bl, al */ { ebx = (ebx & 0xffffff00u) | ((u32)((eax & 0xffu)) & 0xffu); }
  /* 10003bb9 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10003bbd cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003bbf mov dword ptr [esp + 0x24], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(0xffffffffu); }
  /* 10003bc7 je 0x10003bd2 */ if (ZF_) goto L_10003bd2;
  /* 10003bc9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003bca call 0x10006e46 */ esp -= 4; M32(esp) = 0x10003bcfu; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10003bcau); RETCHK(0x10003bcfu, 0x10003bcau); LOADALL;
  /* 10003bcf add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10003bd2:;
  /* 10003bd2 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10003bd4 mov dword ptr [esp + 0x10], edi */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(edi); }
  /* 10003bd8 mov dword ptr [esp + 0x14], edi */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(edi); }
  /* 10003bdc mov dword ptr [esp + 0x18], edi */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(edi); }
  /* 10003be0 jne 0x10003c00 */ if (!ZF_) goto L_10003c00;
  /* 10003be2 mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 10003be5 cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003be7 jne 0x10003ba0 */ if (!ZF_) goto L_10003ba0;
L_10003be9:;
  /* 10003be9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003bea pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003beb pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10003bec xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10003bee pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003bef mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10003bf3 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10003bfa add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003bfd ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10003c00:;
  /* 10003c00 mov ecx, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 10003c04 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003c05 mov eax, esi */ { eax = (u32)(esi); }
  /* 10003c07 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003c08 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10003c09 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003c0a mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10003c11 add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003c14 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003c20(CPU *c) {
  NATIVE_HOOK(0x10003c20u) REGS; LOADALL;
L_10003c20:;
  /* 10003c20 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003c21 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003c22 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003c23 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10003c25 mov esi, dword ptr [edi + 0x18] */ { const u32 m_ = (u32)(edi + 0x18u); esi = (u32)(M32(m_)); }
  /* 10003c28 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10003c2a cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003c2c je 0x10003c3f */ if (ZF_) goto L_10003c3f;
  /* 10003c2e mov edi, edi */ { edi = (u32)(edi); }
L_10003c30:;
  /* 10003c30 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003c32 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10003c34 mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 10003c37 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10003c39 call dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003c3bu; SAVEALL; call_ind(c, t_); RETCHK(0x10003c3bu, 0x10003c39u); LOADALL; }
  /* 10003c3b cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003c3d jne 0x10003c30 */ if (!ZF_) goto L_10003c30;
L_10003c3f:;
  /* 10003c3f mov dword ptr [edi + 0x18], ebx */ { const u32 m_ = (u32)(edi + 0x18u); M32(m_) = (u32)(ebx); }
  /* 10003c42 mov dword ptr [edi + 0x1c], ebx */ { const u32 m_ = (u32)(edi + 0x1cu); M32(m_) = (u32)(ebx); }
  /* 10003c45 lea esi, [edi + 0x34] */ esi = (u32)((u32)(edi + 0x34u));
L_10003c48:;
  /* 10003c48 mov eax, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); eax = (u32)(M32(m_)); }
  /* 10003c4b cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003c4d je 0x10003c92 */ if (ZF_) goto L_10003c92;
  /* 10003c4f cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003c51 je 0x10003c92 */ if (ZF_) goto L_10003c92;
  /* 10003c53 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10003c55 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003c57 sete cl */ { ecx = (ecx & 0xffffff00u) | ((u32)((ZF_) ? 1u : 0u) & 0xffu); }
  /* 10003c5a dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10003c5b and ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10003c5d cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003c5f je 0x10003c86 */ if (ZF_) goto L_10003c86;
L_10003c61:;
  /* 10003c61 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003c63 je 0x10003c6e */ if (ZF_) goto L_10003c6e;
  /* 10003c65 mov eax, dword ptr [eax + 0x30] */ { const u32 m_ = (u32)(eax + 0x30u); eax = (u32)(M32(m_)); }
  /* 10003c68 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003c6a jne 0x10003c61 */ if (!ZF_) goto L_10003c61;
  /* 10003c6c jmp 0x10003c86 */ goto L_10003c86;
L_10003c6e:;
  /* 10003c6e mov edx, dword ptr [eax + 0x2c] */ { const u32 m_ = (u32)(eax + 0x2cu); edx = (u32)(M32(m_)); }
  /* 10003c71 mov edi, dword ptr [eax + 0x30] */ { const u32 m_ = (u32)(eax + 0x30u); edi = (u32)(M32(m_)); }
  /* 10003c74 mov dword ptr [edx + 0x30], edi */ { const u32 m_ = (u32)(edx + 0x30u); M32(m_) = (u32)(edi); }
  /* 10003c77 mov edx, dword ptr [eax + 0x30] */ { const u32 m_ = (u32)(eax + 0x30u); edx = (u32)(M32(m_)); }
  /* 10003c7a mov edi, dword ptr [eax + 0x2c] */ { const u32 m_ = (u32)(eax + 0x2cu); edi = (u32)(M32(m_)); }
  /* 10003c7d mov dword ptr [edx + 0x2c], edi */ { const u32 m_ = (u32)(edx + 0x2cu); M32(m_) = (u32)(edi); }
  /* 10003c80 mov dword ptr [eax + 0x30], ebx */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(ebx); }
  /* 10003c83 mov dword ptr [eax + 0x2c], ebx */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(ebx); }
L_10003c86:;
  /* 10003c86 cmp ecx, ebx */ { u32 a_ = ecx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003c88 je 0x10003c48 */ if (ZF_) goto L_10003c48;
  /* 10003c8a mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10003c8c push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10003c8e call dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003c90u; SAVEALL; call_ind(c, t_); RETCHK(0x10003c90u, 0x10003c8eu); LOADALL; }
  /* 10003c90 jmp 0x10003c48 */ goto L_10003c48;
L_10003c92:;
  /* 10003c92 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003c93 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003c94 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003c95 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10003ca0(CPU *c) {
  NATIVE_HOOK(0x10003ca0u) REGS; LOADALL;
L_10003ca0:;
  /* 10003ca0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003ca1 mov ebx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 10003ca5 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003ca7 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10003ca8 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003ca9 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003caa mov edi, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edi = (u32)(M32(m_)); }
  /* 10003cae mov ebp, ecx */ { ebp = (u32)(ecx); }
  /* 10003cb0 jle 0x10003cc5 */ if ((ZF_|LT_)) goto L_10003cc5;
  /* 10003cb2 mov esi, ebx */ { esi = (u32)(ebx); }
L_10003cb4:;
  /* 10003cb4 push 0x100081c0 */ { u32 v_ = 0x100081c0u; esp -= 4; M32(esp) = v_; }
  /* 10003cb9 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003cba call 0x10007032 */ esp -= 4; M32(esp) = 0x10003cbfu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003cbau); RETCHK(0x10003cbfu, 0x10003cbau); LOADALL;
  /* 10003cbf add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003cc2 dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10003cc3 jne 0x10003cb4 */ if (!ZF_) goto L_10003cb4;
L_10003cc5:;
  /* 10003cc5 mov eax, dword ptr [ebp + 0x24] */ { const u32 m_ = (u32)(ebp + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003cc8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003cca je 0x10003cd1 */ if (ZF_) goto L_10003cd1;
  /* 10003ccc mov eax, dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); eax = (u32)(M32(m_)); }
  /* 10003ccf jmp 0x10003cd6 */ goto L_10003cd6;
L_10003cd1:;
  /* 10003cd1 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_10003cd6:;
  /* 10003cd6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003cd7 push 0x10008268 */ { u32 v_ = 0x10008268u; esp -= 4; M32(esp) = v_; }
  /* 10003cdc push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003cdd call 0x10007032 */ esp -= 4; M32(esp) = 0x10003ce2u; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003cddu); RETCHK(0x10003ce2u, 0x10003cddu); LOADALL;
  /* 10003ce2 mov esi, dword ptr [ebp + 0x64] */ { const u32 m_ = (u32)(ebp + 0x64u); esi = (u32)(M32(m_)); }
  /* 10003ce5 lea eax, [ebp + 0x34] */ eax = (u32)((u32)(ebp + 0x34u));
  /* 10003ce8 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003ceb cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003ced je 0x10003d2d */ if (ZF_) goto L_10003d2d;
  /* 10003cef test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003cf1 je 0x10003d2d */ if (ZF_) goto L_10003d2d;
L_10003cf3:;
  /* 10003cf3 push 0x10008264 */ { u32 v_ = 0x10008264u; esp -= 4; M32(esp) = v_; }
  /* 10003cf8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003cf9 call 0x10007032 */ esp -= 4; M32(esp) = 0x10003cfeu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003cf9u); RETCHK(0x10003cfeu, 0x10003cf9u); LOADALL;
  /* 10003cfe mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10003d00 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003d03 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003d04 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003d05 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003d07 call dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003d0au; SAVEALL; call_ind(c, t_); RETCHK(0x10003d0au, 0x10003d07u); LOADALL; }
  /* 10003d0a mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 10003d0d mov eax, dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003d10 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003d12 je 0x10003d1b */ if (ZF_) goto L_10003d1b;
  /* 10003d14 mov eax, dword ptr [esi + 0x28] */ { const u32 m_ = (u32)(esi + 0x28u); eax = (u32)(M32(m_)); }
  /* 10003d17 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003d19 jne 0x10003d29 */ if (!ZF_) goto L_10003d29;
L_10003d1b:;
  /* 10003d1b mov eax, dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); eax = (u32)(M32(m_)); }
  /* 10003d1e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003d20 je 0x10003d2d */ if (ZF_) goto L_10003d2d;
  /* 10003d22 mov eax, dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); eax = (u32)(M32(m_)); }
  /* 10003d25 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003d27 je 0x10003d2d */ if (ZF_) goto L_10003d2d;
L_10003d29:;
  /* 10003d29 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003d2b jne 0x10003cf3 */ if (!ZF_) goto L_10003cf3;
L_10003d2d:;
  /* 10003d2d mov eax, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10003d30 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003d32 jne 0x10003d49 */ if (!ZF_) goto L_10003d49;
  /* 10003d34 push 0x10008260 */ { u32 v_ = 0x10008260u; esp -= 4; M32(esp) = v_; }
  /* 10003d39 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003d3a call 0x10007032 */ esp -= 4; M32(esp) = 0x10003d3fu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003d3au); RETCHK(0x10003d3fu, 0x10003d3au); LOADALL;
  /* 10003d3f add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003d42 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003d43 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003d44 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10003d45 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003d46 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10003d49:;
  /* 10003d49 cmp eax, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003d4c jne 0x10003d79 */ if (!ZF_) goto L_10003d79;
  /* 10003d4e cmp dword ptr [eax + 0x14], 4 */ { const u32 m_ = (u32)(eax + 0x14u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003d52 jne 0x10003d79 */ if (!ZF_) goto L_10003d79;
  /* 10003d54 push 0x1000821c */ { u32 v_ = 0x1000821cu; esp -= 4; M32(esp) = v_; }
  /* 10003d59 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003d5a call 0x10007032 */ esp -= 4; M32(esp) = 0x10003d5fu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003d5au); RETCHK(0x10003d5fu, 0x10003d5au); LOADALL;
  /* 10003d5f mov ecx, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); ecx = (u32)(M32(m_)); }
  /* 10003d62 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10003d64 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003d67 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10003d68 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003d69 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003d6a call dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003d6du; SAVEALL; call_ind(c, t_); RETCHK(0x10003d6du, 0x10003d6au); LOADALL; }
  /* 10003d6d mov eax, dword ptr [ebp + 0x24] */ { const u32 m_ = (u32)(ebp + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003d70 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003d72 je 0x10003ded */ if (ZF_) goto L_10003ded;
  /* 10003d74 mov eax, dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); eax = (u32)(M32(m_)); }
  /* 10003d77 jmp 0x10003df2 */ goto L_10003df2;
L_10003d79:;
  /* 10003d79 push 0x1000821c */ { u32 v_ = 0x1000821cu; esp -= 4; M32(esp) = v_; }
  /* 10003d7e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003d7f call 0x10007032 */ esp -= 4; M32(esp) = 0x10003d84u; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003d7fu); RETCHK(0x10003d84u, 0x10003d7fu); LOADALL;
  /* 10003d84 mov esi, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); esi = (u32)(M32(m_)); }
  /* 10003d87 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003d8a test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003d8c je 0x10003dbb */ if (ZF_) goto L_10003dbb;
  /* 10003d8e inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10003d8f test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003d91 je 0x10003d99 */ if (ZF_) goto L_10003d99;
L_10003d93:;
  /* 10003d93 cmp dword ptr [esi + 0x14], 4 */ { const u32 m_ = (u32)(esi + 0x14u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003d97 je 0x10003da7 */ if (ZF_) goto L_10003da7;
L_10003d99:;
  /* 10003d99 push 0x100081b0 */ { u32 v_ = 0x100081b0u; esp -= 4; M32(esp) = v_; }
  /* 10003d9e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003d9f call 0x10007032 */ esp -= 4; M32(esp) = 0x10003da4u; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003d9fu); RETCHK(0x10003da4u, 0x10003d9fu); LOADALL;
  /* 10003da4 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10003da7:;
  /* 10003da7 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10003da9 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003daa push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003dab mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003dad call dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003db0u; SAVEALL; call_ind(c, t_); RETCHK(0x10003db0u, 0x10003dadu); LOADALL; }
  /* 10003db0 mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 10003db3 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003db5 jne 0x10003d93 */ if (!ZF_) goto L_10003d93;
  /* 10003db7 mov ebx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); ebx = (u32)(M32(m_)); }
L_10003dbb:;
  /* 10003dbb push 0x100081b0 */ { u32 v_ = 0x100081b0u; esp -= 4; M32(esp) = v_; }
  /* 10003dc0 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003dc1 call 0x10007032 */ esp -= 4; M32(esp) = 0x10003dc6u; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003dc1u); RETCHK(0x10003dc6u, 0x10003dc1u); LOADALL;
  /* 10003dc6 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003dc9 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003dcb jle 0x10003de1 */ if ((ZF_|LT_)) goto L_10003de1;
  /* 10003dcd mov esi, ebx */ { esi = (u32)(ebx); }
  /* 10003dcf nop */ ;
L_10003dd0:;
  /* 10003dd0 push 0x100081c0 */ { u32 v_ = 0x100081c0u; esp -= 4; M32(esp) = v_; }
  /* 10003dd5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003dd6 call 0x10007032 */ esp -= 4; M32(esp) = 0x10003ddbu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003dd6u); RETCHK(0x10003ddbu, 0x10003dd6u); LOADALL;
  /* 10003ddb add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003dde dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10003ddf jne 0x10003dd0 */ if (!ZF_) goto L_10003dd0;
L_10003de1:;
  /* 10003de1 mov eax, dword ptr [ebp + 0x24] */ { const u32 m_ = (u32)(ebp + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003de4 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003de6 je 0x10003ded */ if (ZF_) goto L_10003ded;
  /* 10003de8 mov eax, dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); eax = (u32)(M32(m_)); }
  /* 10003deb jmp 0x10003df2 */ goto L_10003df2;
L_10003ded:;
  /* 10003ded mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_10003df2:;
  /* 10003df2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003df3 push 0x10008258 */ { u32 v_ = 0x10008258u; esp -= 4; M32(esp) = v_; }
  /* 10003df8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003df9 call 0x10007032 */ esp -= 4; M32(esp) = 0x10003dfeu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x10003df9u); RETCHK(0x10003dfeu, 0x10003df9u); LOADALL;
  /* 10003dfe add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003e01 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003e02 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003e03 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10003e04 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003e05 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10003e10(CPU *c) {
  NATIVE_HOOK(0x10003e10u) REGS; LOADALL;
L_10003e10:;
  /* 10003e10 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003e11 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003e12 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003e13 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10003e17 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10003e19 push 0x10008220 */ { u32 v_ = 0x10008220u; esp -= 4; M32(esp) = v_; }
  /* 10003e1e mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003e20 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003e25u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003e20u); RETCHK(0x10003e25u, 0x10003e20u); LOADALL;
  /* 10003e25 mov eax, dword ptr [ebx + 0x24] */ { const u32 m_ = (u32)(ebx + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003e28 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003e2a je 0x10003e31 */ if (ZF_) goto L_10003e31;
  /* 10003e2c mov eax, dword ptr [ebx + 0x20] */ { const u32 m_ = (u32)(ebx + 0x20u); eax = (u32)(M32(m_)); }
  /* 10003e2f jmp 0x10003e36 */ goto L_10003e36;
L_10003e31:;
  /* 10003e31 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_10003e36:;
  /* 10003e36 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003e37 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003e39 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003e3eu; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003e39u); RETCHK(0x10003e3eu, 0x10003e39u); LOADALL;
  /* 10003e3e mov esi, dword ptr [ebx + 0x64] */ { const u32 m_ = (u32)(ebx + 0x64u); esi = (u32)(M32(m_)); }
  /* 10003e41 lea eax, [ebx + 0x34] */ eax = (u32)((u32)(ebx + 0x34u));
  /* 10003e44 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10003e46 je 0x10003e87 */ if (ZF_) goto L_10003e87;
  /* 10003e48 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003e4a je 0x10003e87 */ if (ZF_) goto L_10003e87;
  /* 10003e4c lea esp, [esp] */ esp = (u32)((u32)(esp));
L_10003e50:;
  /* 10003e50 push 0x10008264 */ { u32 v_ = 0x10008264u; esp -= 4; M32(esp) = v_; }
  /* 10003e55 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003e57 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003e5cu; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003e57u); RETCHK(0x10003e5cu, 0x10003e57u); LOADALL;
  /* 10003e5c mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10003e5e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003e5f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003e61 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003e64u; SAVEALL; call_ind(c, t_); RETCHK(0x10003e64u, 0x10003e61u); LOADALL; }
  /* 10003e64 mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 10003e67 mov eax, dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003e6a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003e6c je 0x10003e75 */ if (ZF_) goto L_10003e75;
  /* 10003e6e mov eax, dword ptr [esi + 0x28] */ { const u32 m_ = (u32)(esi + 0x28u); eax = (u32)(M32(m_)); }
  /* 10003e71 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003e73 jne 0x10003e83 */ if (!ZF_) goto L_10003e83;
L_10003e75:;
  /* 10003e75 mov eax, dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); eax = (u32)(M32(m_)); }
  /* 10003e78 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003e7a je 0x10003e87 */ if (ZF_) goto L_10003e87;
  /* 10003e7c mov eax, dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); eax = (u32)(M32(m_)); }
  /* 10003e7f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003e81 je 0x10003e87 */ if (ZF_) goto L_10003e87;
L_10003e83:;
  /* 10003e83 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003e85 jne 0x10003e50 */ if (!ZF_) goto L_10003e50;
L_10003e87:;
  /* 10003e87 mov eax, dword ptr [ebx + 0x18] */ { const u32 m_ = (u32)(ebx + 0x18u); eax = (u32)(M32(m_)); }
  /* 10003e8a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003e8c mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003e8e je 0x10003eff */ if (ZF_) goto L_10003eff;
  /* 10003e90 push 0x1000821c */ { u32 v_ = 0x1000821cu; esp -= 4; M32(esp) = v_; }
  /* 10003e95 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003e9au; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003e95u); RETCHK(0x10003e9au, 0x10003e95u); LOADALL;
  /* 10003e9a mov esi, dword ptr [ebx + 0x18] */ { const u32 m_ = (u32)(ebx + 0x18u); esi = (u32)(M32(m_)); }
  /* 10003e9d test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003e9f je 0x10003eb0 */ if (ZF_) goto L_10003eb0;
L_10003ea1:;
  /* 10003ea1 mov edx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M32(m_)); }
  /* 10003ea3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003ea4 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10003ea6 call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10003ea9u; SAVEALL; call_ind(c, t_); RETCHK(0x10003ea9u, 0x10003ea6u); LOADALL; }
  /* 10003ea9 mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 10003eac test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003eae jne 0x10003ea1 */ if (!ZF_) goto L_10003ea1;
L_10003eb0:;
  /* 10003eb0 push 0x1000826c */ { u32 v_ = 0x1000826cu; esp -= 4; M32(esp) = v_; }
  /* 10003eb5 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003eb7 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003ebcu; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003eb7u); RETCHK(0x10003ebcu, 0x10003eb7u); LOADALL;
  /* 10003ebc mov eax, dword ptr [ebx + 0x24] */ { const u32 m_ = (u32)(ebx + 0x24u); eax = (u32)(M32(m_)); }
  /* 10003ebf test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003ec1 je 0x10003ee0 */ if (ZF_) goto L_10003ee0;
  /* 10003ec3 mov eax, dword ptr [ebx + 0x20] */ { const u32 m_ = (u32)(ebx + 0x20u); eax = (u32)(M32(m_)); }
  /* 10003ec6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003ec7 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003ec9 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003eceu; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003ec9u); RETCHK(0x10003eceu, 0x10003ec9u); LOADALL;
  /* 10003ece push 0x1000821c */ { u32 v_ = 0x1000821cu; esp -= 4; M32(esp) = v_; }
  /* 10003ed3 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003ed5 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003edau; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003ed5u); RETCHK(0x10003edau, 0x10003ed5u); LOADALL;
  /* 10003eda pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003edb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003edc pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003edd ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10003ee0:;
  /* 10003ee0 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
  /* 10003ee5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003ee6 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003ee8 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003eedu; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003ee8u); RETCHK(0x10003eedu, 0x10003ee8u); LOADALL;
  /* 10003eed push 0x1000821c */ { u32 v_ = 0x1000821cu; esp -= 4; M32(esp) = v_; }
  /* 10003ef2 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10003ef4 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003ef9u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003ef4u); RETCHK(0x10003ef9u, 0x10003ef4u); LOADALL;
  /* 10003ef9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003efa pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003efb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003efc ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10003eff:;
  /* 10003eff push 0x10008260 */ { u32 v_ = 0x10008260u; esp -= 4; M32(esp) = v_; }
  /* 10003f04 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10003f09u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10003f04u); RETCHK(0x10003f09u, 0x10003f04u); LOADALL;
  /* 10003f09 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003f0a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003f0b pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003f0c ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10003f10(CPU *c) {
  NATIVE_HOOK(0x10003f10u) REGS; LOADALL;
L_10003f10:;
  /* 10003f10 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10003f12 push 0x100074c3 */ { u32 v_ = 0x100074c3u; esp -= 4; M32(esp) = v_; }
  /* 10003f17 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10003f1d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003f1e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10003f25 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10003f26 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10003f27 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10003f29 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003f2a mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10003f2c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10003f2f mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 10003f32 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 10003f35 mov dword ptr [esi + 0xc], ebx */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(ebx); }
  /* 10003f38 mov dword ptr [esi + 0x24], ebx */ { const u32 m_ = (u32)(esi + 0x24u); M32(m_) = (u32)(ebx); }
  /* 10003f3b mov dword ptr [esi + 0x20], ebx */ { const u32 m_ = (u32)(esi + 0x20u); M32(m_) = (u32)(ebx); }
  /* 10003f3e mov dword ptr [esi + 0x28], ebx */ { const u32 m_ = (u32)(esi + 0x28u); M32(m_) = (u32)(ebx); }
  /* 10003f41 mov dword ptr [esp + 8], esi */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(esi); }
  /* 10003f45 mov dword ptr [esi + 0x10], ebx */ { const u32 m_ = (u32)(esi + 0x10u); M32(m_) = (u32)(ebx); }
  /* 10003f48 mov dword ptr [esi + 0x14], ebx */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(ebx); }
  /* 10003f4b mov dword ptr [esi + 0x18], ebx */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(ebx); }
  /* 10003f4e mov dword ptr [esi + 0x1c], ebx */ { const u32 m_ = (u32)(esi + 0x1cu); M32(m_) = (u32)(ebx); }
  /* 10003f51 mov dword ptr [esi + 0x2c], ebx */ { const u32 m_ = (u32)(esi + 0x2cu); M32(m_) = (u32)(ebx); }
  /* 10003f54 mov dword ptr [esi + 0x30], ebx */ { const u32 m_ = (u32)(esi + 0x30u); M32(m_) = (u32)(ebx); }
  /* 10003f57 lea ecx, [esi + 0x3c] */ ecx = (u32)((u32)(esi + 0x3cu));
  /* 10003f5a mov dword ptr [esi], 0x1000812c */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x1000812cu); }
  /* 10003f60 mov dword ptr [esp + 0x14], ebx */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(ebx); }
  /* 10003f64 mov dword ptr [ecx + 4], ebx */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(ebx); }
  /* 10003f67 mov dword ptr [ecx], ebx */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(ebx); }
  /* 10003f69 mov dword ptr [ecx + 8], ebx */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10003f6c mov dword ptr [esi + 0x50], eax */ { const u32 m_ = (u32)(esi + 0x50u); M32(m_) = (u32)(eax); }
  /* 10003f6f mov dword ptr [esi + 0x4c], eax */ { const u32 m_ = (u32)(esi + 0x4cu); M32(m_) = (u32)(eax); }
  /* 10003f72 push 0x10008158 */ { u32 v_ = 0x10008158u; esp -= 4; M32(esp) = v_; }
  /* 10003f77 mov byte ptr [esp + 0x18], 1 */ { const u32 m_ = (u32)(esp + 0x18u); M8(m_) = (u8)(0x1u); }
  /* 10003f7c mov dword ptr [esi + 0x48], 4 */ { const u32 m_ = (u32)(esi + 0x48u); M32(m_) = (u32)(0x4u); }
  /* 10003f83 mov byte ptr [esi + 0x34], bl */ { const u32 m_ = (u32)(esi + 0x34u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10003f86 mov dword ptr [esi + 0x38], ebx */ { const u32 m_ = (u32)(esi + 0x38u); M32(m_) = (u32)(ebx); }
  /* 10003f89 call 0x100069c0 */ esp -= 4; M32(esp) = 0x10003f8eu; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x10003f89u); RETCHK(0x10003f8eu, 0x10003f89u); LOADALL;
  /* 10003f8e mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10003f92 mov dword ptr [esi + 0x50], ebx */ { const u32 m_ = (u32)(esi + 0x50u); M32(m_) = (u32)(ebx); }
  /* 10003f95 mov dword ptr [esi + 0x4c], ebx */ { const u32 m_ = (u32)(esi + 0x4cu); M32(m_) = (u32)(ebx); }
  /* 10003f98 mov eax, esi */ { eax = (u32)(esi); }
  /* 10003f9a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10003f9b pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10003f9c mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10003fa3 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003fa6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10003fb0(CPU *c) {
  NATIVE_HOOK(0x10003fb0u) REGS; LOADALL;
L_10003fb0:;
  /* 10003fb0 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10003fb2 push 0x1000758b */ { u32 v_ = 0x1000758bu; esp -= 4; M32(esp) = v_; }
  /* 10003fb7 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10003fbd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10003fbe mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10003fc5 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10003fc6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10003fc7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10003fc8 push 0x54 */ { u32 v_ = 0x54u; esp -= 4; M32(esp) = v_; }
  /* 10003fca mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10003fcc call 0x10006e4c */ esp -= 4; M32(esp) = 0x10003fd1u; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x10003fccu); RETCHK(0x10003fd1u, 0x10003fccu); LOADALL;
  /* 10003fd1 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10003fd4 mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 10003fd8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003fda mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 10003fe2 je 0x10003fef */ if (ZF_) goto L_10003fef;
  /* 10003fe4 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10003fe6 call 0x10003f10 */ esp -= 4; M32(esp) = 0x10003febu; SAVEALL; F_10003f10(c); ABI_CHECK(0x10003f10u, 0x10003fe6u); RETCHK(0x10003febu, 0x10003fe6u); LOADALL;
  /* 10003feb mov esi, eax */ { esi = (u32)(eax); }
  /* 10003fed jmp 0x10003ff1 */ goto L_10003ff1;
L_10003fef:;
  /* 10003fef xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
L_10003ff1:;
  /* 10003ff1 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10003ff3 mov dword ptr [esp + 0x14], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0xffffffffu); }
  /* 10003ffb jne 0x10004010 */ if (!ZF_) goto L_10004010;
  /* 10003ffd pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10003ffe xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004000 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004001 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10004005 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 1000400c add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000400f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10004010:;
  /* 10004010 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004011 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10004013 call 0x10003470 */ esp -= 4; M32(esp) = 0x10004018u; SAVEALL; F_10003470(c); ABI_CHECK(0x10003470u, 0x10004013u); RETCHK(0x10004018u, 0x10004013u); LOADALL;
  /* 10004018 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1000401c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000401d mov eax, esi */ { eax = (u32)(esi); }
  /* 1000401f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004020 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10004027 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000402a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10004030(CPU *c) {
  NATIVE_HOOK(0x10004030u) REGS; LOADALL;
L_10004030:;
  /* 10004030 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10004032 push 0x100074e0 */ { u32 v_ = 0x100074e0u; esp -= 4; M32(esp) = v_; }
  /* 10004037 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1000403d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000403e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10004045 sub esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004048 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10004049 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1000404b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000404c mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1000404e mov dword ptr [esp + 0x18], ebx */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(ebx); }
  /* 10004052 mov dword ptr [esp + 0x14], ebx */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(ebx); }
  /* 10004056 mov dword ptr [esp + 0x1c], ebx */ { const u32 m_ = (u32)(esp + 0x1cu); M32(m_) = (u32)(ebx); }
  /* 1000405a mov dword ptr [esp + 0x28], ebx */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(ebx); }
  /* 1000405e mov dword ptr [esp + 0xc], ebx */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(ebx); }
  /* 10004062 mov dword ptr [esp + 8], ebx */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10004066 mov dword ptr [esp + 0x10], ebx */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(ebx); }
  /* 1000406a lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 1000406e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000406f lea ecx, [esi + 0x14] */ ecx = (u32)((u32)(esi + 0x14u));
  /* 10004072 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10004073 mov byte ptr [esp + 0x30], 1 */ { const u32 m_ = (u32)(esp + 0x30u); M8(m_) = (u8)(0x1u); }
  /* 10004078 call 0x10003930 */ esp -= 4; M32(esp) = 0x1000407du; SAVEALL; F_10003930(c); ABI_CHECK(0x10003930u, 0x10004078u); RETCHK(0x1000407du, 0x10004078u); LOADALL;
  /* 1000407d lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 10004081 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10004082 add esi, 0x20 */ { u32 a_ = esi, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10004085 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004086 call 0x10003930 */ esp -= 4; M32(esp) = 0x1000408bu; SAVEALL; F_10003930(c); ABI_CHECK(0x10003930u, 0x10004086u); RETCHK(0x1000408bu, 0x10004086u); LOADALL;
  /* 1000408b add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000408e push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1000408f push 0x22 */ { u32 v_ = 0x22u; esp -= 4; M32(esp) = v_; }
  /* 10004091 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004093 call 0x10006cf0 */ esp -= 4; M32(esp) = 0x10004098u; SAVEALL; F_10006cf0(c); ABI_CHECK(0x10006cf0u, 0x10004093u); RETCHK(0x10004098u, 0x10004093u); LOADALL;
  /* 10004098 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1000409c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000409f mov eax, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); eax = (u32)(M32(m_)); }
  /* 100040a3 jne 0x100040cb */ if (!ZF_) goto L_100040cb;
  /* 100040a5 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100040a7 jne 0x100040ae */ if (!ZF_) goto L_100040ae;
  /* 100040a9 mov ecx, 0x10008158 */ { ecx = (u32)(0x10008158u); }
L_100040ae:;
  /* 100040ae cmp dword ptr [esp + 0x18], ebx */ { const u32 m_ = (u32)(esp + 0x18u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100040b2 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 100040b6 jne 0x100040bd */ if (!ZF_) goto L_100040bd;
  /* 100040b8 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_100040bd:;
  /* 100040bd push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100040be push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100040bf mov eax, dword ptr [esp + 0x38] */ { const u32 m_ = (u32)(esp + 0x38u); eax = (u32)(M32(m_)); }
  /* 100040c3 push 0x10008278 */ { u32 v_ = 0x10008278u; esp -= 4; M32(esp) = v_; }
  /* 100040c8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100040c9 jmp 0x100040ef */ goto L_100040ef;
L_100040cb:;
  /* 100040cb cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100040cd jne 0x100040d4 */ if (!ZF_) goto L_100040d4;
  /* 100040cf mov ecx, 0x10008158 */ { ecx = (u32)(0x10008158u); }
L_100040d4:;
  /* 100040d4 cmp dword ptr [esp + 0x18], ebx */ { const u32 m_ = (u32)(esp + 0x18u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100040d8 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 100040dc jne 0x100040e3 */ if (!ZF_) goto L_100040e3;
  /* 100040de mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_100040e3:;
  /* 100040e3 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100040e4 mov ecx, dword ptr [esp + 0x34] */ { const u32 m_ = (u32)(esp + 0x34u); ecx = (u32)(M32(m_)); }
  /* 100040e8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100040e9 push 0x10008270 */ { u32 v_ = 0x10008270u; esp -= 4; M32(esp) = v_; }
  /* 100040ee push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
L_100040ef:;
  /* 100040ef call 0x10007032 */ esp -= 4; M32(esp) = 0x100040f4u; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x100040efu); RETCHK(0x100040f4u, 0x100040efu); LOADALL;
  /* 100040f4 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 100040f8 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100040fb cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100040fd mov byte ptr [esp + 0x28], bl */ { const u32 m_ = (u32)(esp + 0x28u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10004101 je 0x1000410c */ if (ZF_) goto L_1000410c;
  /* 10004103 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004104 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10004109u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10004104u); RETCHK(0x10004109u, 0x10004104u); LOADALL;
  /* 10004109 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_1000410c:;
  /* 1000410c mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10004110 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004111 mov dword ptr [esp + 4], ebx */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(ebx); }
  /* 10004115 mov dword ptr [esp + 8], ebx */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(ebx); }
  /* 10004119 mov dword ptr [esp + 0xc], ebx */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(ebx); }
  /* 1000411d cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000411f mov dword ptr [esp + 0x24], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(0xffffffffu); }
  /* 10004127 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10004128 je 0x10004133 */ if (ZF_) goto L_10004133;
  /* 1000412a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000412b call 0x10006e46 */ esp -= 4; M32(esp) = 0x10004130u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x1000412bu); RETCHK(0x10004130u, 0x1000412bu); LOADALL;
  /* 10004130 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10004133:;
  /* 10004133 mov ecx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); ecx = (u32)(M32(m_)); }
  /* 10004137 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 1000413e add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004141 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10004150(CPU *c) {
  NATIVE_HOOK(0x10004150u) REGS; LOADALL;
L_10004150:;
  /* 10004150 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10004152 push 0x10007498 */ { u32 v_ = 0x10007498u; esp -= 4; M32(esp) = v_; }
  /* 10004157 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1000415d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000415e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10004165 sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004168 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004169 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1000416b mov dword ptr [esp + 8], esi */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(esi); }
  /* 1000416f mov dword ptr [esp + 4], esi */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(esi); }
  /* 10004173 mov dword ptr [esp + 0xc], esi */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(esi); }
  /* 10004177 lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 1000417b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000417c add ecx, 0x20 */ { u32 a_ = ecx, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1000417f push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10004180 mov dword ptr [esp + 0x20], esi */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(esi); }
  /* 10004184 call 0x10003930 */ esp -= 4; M32(esp) = 0x10004189u; SAVEALL; F_10003930(c); ABI_CHECK(0x10003930u, 0x10004184u); RETCHK(0x10004189u, 0x10004184u); LOADALL;
  /* 10004189 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 1000418d add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004190 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10004192 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10004196 jne 0x1000419d */ if (!ZF_) goto L_1000419d;
  /* 10004198 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_1000419d:;
  /* 1000419d mov ecx, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); ecx = (u32)(M32(m_)); }
  /* 100041a1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100041a2 push 0x10008298 */ { u32 v_ = 0x10008298u; esp -= 4; M32(esp) = v_; }
  /* 100041a7 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100041a8 call 0x10007032 */ esp -= 4; M32(esp) = 0x100041adu; SAVEALL; F_10007032(c); ABI_CHECK(0x10007032u, 0x100041a8u); RETCHK(0x100041adu, 0x100041a8u); LOADALL;
  /* 100041ad mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 100041b1 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100041b4 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100041b6 mov dword ptr [esp + 0x18], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(0xffffffffu); }
  /* 100041be pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100041bf je 0x100041ca */ if (ZF_) goto L_100041ca;
  /* 100041c1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100041c2 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100041c7u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100041c2u); RETCHK(0x100041c7u, 0x100041c2u); LOADALL;
  /* 100041c7 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100041ca:;
  /* 100041ca mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 100041ce mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100041d5 add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100041d8 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_100041f0(CPU *c) {
  NATIVE_HOOK(0x100041f0u) REGS; LOADALL;
L_100041f0:;
  /* 100041f0 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 100041f2 push 0x10007498 */ { u32 v_ = 0x10007498u; esp -= 4; M32(esp) = v_; }
  /* 100041f7 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 100041fd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100041fe mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10004205 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004208 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10004209 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1000420a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000420b mov esi, dword ptr [ecx + 0x30] */ { const u32 m_ = (u32)(ecx + 0x30u); esi = (u32)(M32(m_)); }
  /* 1000420e cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10004210 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10004211 mov dword ptr [esp + 0x10], ecx */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(ecx); }
  /* 10004215 je 0x10004271 */ if (ZF_) goto L_10004271;
  /* 10004217 mov ebp, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); ebp = (u32)(M32(m_)); }
  /* 1000421b jmp 0x10004220 */ goto L_10004220;
L_10004220:;
  /* 10004220 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10004221 lea ecx, [esp + 0x18] */ ecx = (u32)((u32)(esp + 0x18u));
  /* 10004225 call 0x10006960 */ esp -= 4; M32(esp) = 0x1000422au; SAVEALL; F_10006960(c); ABI_CHECK(0x10006960u, 0x10004225u); RETCHK(0x1000422au, 0x10004225u); LOADALL;
  /* 1000422a lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 1000422e xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10004230 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004231 lea ecx, [esi + 0x14] */ ecx = (u32)((u32)(esi + 0x14u));
  /* 10004234 mov dword ptr [esp + 0x2c], edi */ { const u32 m_ = (u32)(esp + 0x2cu); M32(m_) = (u32)(edi); }
  /* 10004238 call 0x10006d30 */ esp -= 4; M32(esp) = 0x1000423du; SAVEALL; F_10006d30(c); ABI_CHECK(0x10006d30u, 0x10004238u); RETCHK(0x1000423du, 0x10004238u); LOADALL;
  /* 1000423d mov bl, al */ { ebx = (ebx & 0xffffff00u) | ((u32)((eax & 0xffu)) & 0xffu); }
  /* 1000423f mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10004243 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10004245 mov dword ptr [esp + 0x28], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(0xffffffffu); }
  /* 1000424d je 0x10004258 */ if (ZF_) goto L_10004258;
  /* 1000424f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004250 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10004255u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10004250u); RETCHK(0x10004255u, 0x10004250u); LOADALL;
  /* 10004255 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10004258:;
  /* 10004258 test bl, bl */ { u32 a_ = (ebx & 0xffu), b_ = (ebx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000425a mov dword ptr [esp + 0x14], edi */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(edi); }
  /* 1000425e mov dword ptr [esp + 0x18], edi */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(edi); }
  /* 10004262 mov dword ptr [esp + 0x1c], edi */ { const u32 m_ = (u32)(esp + 0x1cu); M32(m_) = (u32)(edi); }
  /* 10004266 jne 0x10004288 */ if (!ZF_) goto L_10004288;
  /* 10004268 mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 1000426b cmp esi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000426f jne 0x10004220 */ if (!ZF_) goto L_10004220;
L_10004271:;
  /* 10004271 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004272 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004273 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10004274 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004276 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10004277 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1000427b mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10004282 add esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004285 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10004288:;
  /* 10004288 mov ecx, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); ecx = (u32)(M32(m_)); }
  /* 1000428c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000428d mov eax, esi */ { eax = (u32)(esi); }
  /* 1000428f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004290 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10004291 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10004292 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10004299 add esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000429c ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100042a0(CPU *c) {
  NATIVE_HOOK(0x100042a0u) REGS; LOADALL;
L_100042a0:;
  /* 100042a0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100042a1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100042a3 call 0x100038b0 */ esp -= 4; M32(esp) = 0x100042a8u; SAVEALL; F_100038b0(c); ABI_CHECK(0x100038b0u, 0x100042a3u); RETCHK(0x100042a8u, 0x100042a3u); LOADALL;
  /* 100042a8 test byte ptr [esp + 8], 1 */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100042ad je 0x100042b8 */ if (ZF_) goto L_100042b8;
  /* 100042af push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100042b0 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100042b5u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100042b0u); RETCHK(0x100042b5u, 0x100042b0u); LOADALL;
  /* 100042b5 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100042b8:;
  /* 100042b8 mov eax, esi */ { eax = (u32)(esi); }
  /* 100042ba pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100042bb ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100042c0(CPU *c) {
  NATIVE_HOOK(0x100042c0u) REGS; LOADALL;
L_100042c0:;
  /* 100042c0 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 100042c2 or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 100042c5 mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
  /* 100042c8 mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 100042cb xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 100042cd mov dword ptr [eax + 0xc], ecx */ { const u32 m_ = (u32)(eax + 0xcu); M32(m_) = (u32)(ecx); }
  /* 100042d0 mov dword ptr [eax + 0x24], ecx */ { const u32 m_ = (u32)(eax + 0x24u); M32(m_) = (u32)(ecx); }
  /* 100042d3 mov dword ptr [eax + 0x20], ecx */ { const u32 m_ = (u32)(eax + 0x20u); M32(m_) = (u32)(ecx); }
  /* 100042d6 mov dword ptr [eax + 0x28], ecx */ { const u32 m_ = (u32)(eax + 0x28u); M32(m_) = (u32)(ecx); }
  /* 100042d9 mov dword ptr [eax + 0x10], ecx */ { const u32 m_ = (u32)(eax + 0x10u); M32(m_) = (u32)(ecx); }
  /* 100042dc mov dword ptr [eax + 0x14], 2 */ { const u32 m_ = (u32)(eax + 0x14u); M32(m_) = (u32)(0x2u); }
  /* 100042e3 mov dword ptr [eax + 0x18], ecx */ { const u32 m_ = (u32)(eax + 0x18u); M32(m_) = (u32)(ecx); }
  /* 100042e6 mov dword ptr [eax + 0x1c], ecx */ { const u32 m_ = (u32)(eax + 0x1cu); M32(m_) = (u32)(ecx); }
  /* 100042e9 mov dword ptr [eax + 0x2c], ecx */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(ecx); }
  /* 100042ec mov dword ptr [eax + 0x30], ecx */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(ecx); }
  /* 100042ef mov dword ptr [eax], 0x10008280 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x10008280u); }
  /* 100042f5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10004300(CPU *c) {
  NATIVE_HOOK(0x10004300u) REGS; LOADALL;
L_10004300:;
  /* 10004300 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004301 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10004303 call 0x10004320 */ esp -= 4; M32(esp) = 0x10004308u; SAVEALL; F_10004320(c); ABI_CHECK(0x10004320u, 0x10004303u); RETCHK(0x10004308u, 0x10004303u); LOADALL;
  /* 10004308 test byte ptr [esp + 8], 1 */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000430d je 0x10004318 */ if (ZF_) goto L_10004318;
  /* 1000430f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004310 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10004315u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10004310u); RETCHK(0x10004315u, 0x10004310u); LOADALL;
  /* 10004315 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10004318:;
  /* 10004318 mov eax, esi */ { eax = (u32)(esi); }
  /* 1000431a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000431b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10004320(CPU *c) {
  NATIVE_HOOK(0x10004320u) REGS; LOADALL;
L_10004320:;
  /* 10004320 mov dword ptr [ecx], 0x10008280 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x10008280u); }
  /* 10004326 jmp 0x10003af0 */ SAVEALL; F_10003af0(c); return;
}

void F_10004330(CPU *c) {
  NATIVE_HOOK(0x10004330u) REGS; LOADALL;
L_10004330:;
  /* 10004330 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10004332 push 0x100074f8 */ { u32 v_ = 0x100074f8u; esp -= 4; M32(esp) = v_; }
  /* 10004337 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1000433d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000433e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10004345 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10004346 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004349 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000434a mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1000434c mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 1000434f mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 10004352 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004354 lea ecx, [esi + 0x20] */ ecx = (u32)((u32)(esi + 0x20u));
  /* 10004357 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 1000435a mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 1000435d mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1000435f mov dword ptr [ecx + 8], eax */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(eax); }
  /* 10004362 mov dword ptr [esp + 4], esi */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(esi); }
  /* 10004366 mov dword ptr [esi + 0x10], eax */ { const u32 m_ = (u32)(esi + 0x10u); M32(m_) = (u32)(eax); }
  /* 10004369 mov dword ptr [esi + 0x14], 4 */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(0x4u); }
  /* 10004370 mov dword ptr [esi + 0x18], eax */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(eax); }
  /* 10004373 mov dword ptr [esi + 0x1c], eax */ { const u32 m_ = (u32)(esi + 0x1cu); M32(m_) = (u32)(eax); }
  /* 10004376 mov dword ptr [esi + 0x2c], eax */ { const u32 m_ = (u32)(esi + 0x2cu); M32(m_) = (u32)(eax); }
  /* 10004379 mov dword ptr [esi + 0x30], eax */ { const u32 m_ = (u32)(esi + 0x30u); M32(m_) = (u32)(eax); }
  /* 1000437c mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10004380 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10004384 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004385 mov dword ptr [esi], 0x100082b4 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x100082b4u); }
  /* 1000438b call 0x100069c0 */ esp -= 4; M32(esp) = 0x10004390u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x1000438bu); RETCHK(0x10004390u, 0x1000438bu); LOADALL;
  /* 10004390 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10004394 mov eax, esi */ { eax = (u32)(esi); }
  /* 10004396 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004397 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 1000439e add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100043a1 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100043b0(CPU *c) {
  NATIVE_HOOK(0x100043b0u) REGS; LOADALL;
L_100043b0:;
  /* 100043b0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100043b1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100043b3 call 0x100043d0 */ esp -= 4; M32(esp) = 0x100043b8u; SAVEALL; F_100043d0(c); ABI_CHECK(0x100043d0u, 0x100043b3u); RETCHK(0x100043b8u, 0x100043b3u); LOADALL;
  /* 100043b8 test byte ptr [esp + 8], 1 */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 100043bd je 0x100043c8 */ if (ZF_) goto L_100043c8;
  /* 100043bf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100043c0 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100043c5u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100043c0u); RETCHK(0x100043c5u, 0x100043c0u); LOADALL;
  /* 100043c5 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100043c8:;
  /* 100043c8 mov eax, esi */ { eax = (u32)(esi); }
  /* 100043ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100043cb ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100043d0(CPU *c) {
  NATIVE_HOOK(0x100043d0u) REGS; LOADALL;
L_100043d0:;
  /* 100043d0 mov dword ptr [ecx], 0x100082b4 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x100082b4u); }
  /* 100043d6 jmp 0x10003af0 */ SAVEALL; F_10003af0(c); return;
}

void F_100043e0(CPU *c) {
  NATIVE_HOOK(0x100043e0u) REGS; LOADALL;
L_100043e0:;
  /* 100043e0 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 100043e2 or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 100043e5 mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
  /* 100043e8 mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 100043eb xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 100043ed mov dword ptr [eax + 0xc], ecx */ { const u32 m_ = (u32)(eax + 0xcu); M32(m_) = (u32)(ecx); }
  /* 100043f0 mov dword ptr [eax + 0x24], ecx */ { const u32 m_ = (u32)(eax + 0x24u); M32(m_) = (u32)(ecx); }
  /* 100043f3 mov dword ptr [eax + 0x20], ecx */ { const u32 m_ = (u32)(eax + 0x20u); M32(m_) = (u32)(ecx); }
  /* 100043f6 mov dword ptr [eax + 0x28], ecx */ { const u32 m_ = (u32)(eax + 0x28u); M32(m_) = (u32)(ecx); }
  /* 100043f9 mov dword ptr [eax + 0x10], ecx */ { const u32 m_ = (u32)(eax + 0x10u); M32(m_) = (u32)(ecx); }
  /* 100043fc mov dword ptr [eax + 0x14], 5 */ { const u32 m_ = (u32)(eax + 0x14u); M32(m_) = (u32)(0x5u); }
  /* 10004403 mov dword ptr [eax + 0x18], ecx */ { const u32 m_ = (u32)(eax + 0x18u); M32(m_) = (u32)(ecx); }
  /* 10004406 mov dword ptr [eax + 0x1c], ecx */ { const u32 m_ = (u32)(eax + 0x1cu); M32(m_) = (u32)(ecx); }
  /* 10004409 mov dword ptr [eax + 0x2c], ecx */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(ecx); }
  /* 1000440c mov dword ptr [eax + 0x30], ecx */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(ecx); }
  /* 1000440f mov dword ptr [eax], 0x1000829c */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x1000829cu); }
  /* 10004415 mov dword ptr [eax + 0x38], ecx */ { const u32 m_ = (u32)(eax + 0x38u); M32(m_) = (u32)(ecx); }
  /* 10004418 mov dword ptr [eax + 0x34], ecx */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(ecx); }
  /* 1000441b mov dword ptr [eax + 0x3c], ecx */ { const u32 m_ = (u32)(eax + 0x3cu); M32(m_) = (u32)(ecx); }
  /* 1000441e mov dword ptr [eax + 0x44], ecx */ { const u32 m_ = (u32)(eax + 0x44u); M32(m_) = (u32)(ecx); }
  /* 10004421 mov dword ptr [eax + 0x40], ecx */ { const u32 m_ = (u32)(eax + 0x40u); M32(m_) = (u32)(ecx); }
  /* 10004424 mov dword ptr [eax + 0x48], ecx */ { const u32 m_ = (u32)(eax + 0x48u); M32(m_) = (u32)(ecx); }
  /* 10004427 mov dword ptr [eax + 0x50], ecx */ { const u32 m_ = (u32)(eax + 0x50u); M32(m_) = (u32)(ecx); }
  /* 1000442a mov dword ptr [eax + 0x4c], ecx */ { const u32 m_ = (u32)(eax + 0x4cu); M32(m_) = (u32)(ecx); }
  /* 1000442d mov dword ptr [eax + 0x54], ecx */ { const u32 m_ = (u32)(eax + 0x54u); M32(m_) = (u32)(ecx); }
  /* 10004430 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10004440(CPU *c) {
  NATIVE_HOOK(0x10004440u) REGS; LOADALL;
L_10004440:;
  /* 10004440 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004441 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10004443 call 0x10004460 */ esp -= 4; M32(esp) = 0x10004448u; SAVEALL; F_10004460(c); ABI_CHECK(0x10004460u, 0x10004443u); RETCHK(0x10004448u, 0x10004443u); LOADALL;
  /* 10004448 test byte ptr [esp + 8], 1 */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000444d je 0x10004458 */ if (ZF_) goto L_10004458;
  /* 1000444f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004450 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10004455u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10004450u); RETCHK(0x10004455u, 0x10004450u); LOADALL;
  /* 10004455 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10004458:;
  /* 10004458 mov eax, esi */ { eax = (u32)(esi); }
  /* 1000445a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000445b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10004460(CPU *c) {
  NATIVE_HOOK(0x10004460u) REGS; LOADALL;
L_10004460:;
  /* 10004460 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10004462 push 0x1000752e */ { u32 v_ = 0x1000752eu; esp -= 4; M32(esp) = v_; }
  /* 10004467 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1000446d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000446e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10004475 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10004476 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10004477 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004478 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1000447a mov dword ptr [esp + 8], esi */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(esi); }
  /* 1000447e mov dword ptr [esi], 0x1000829c */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x1000829cu); }
  /* 10004484 mov eax, dword ptr [esi + 0x4c] */ { const u32 m_ = (u32)(esi + 0x4cu); eax = (u32)(M32(m_)); }
  /* 10004487 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10004489 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1000448b mov dword ptr [esp + 0x14], 2 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x2u); }
  /* 10004493 je 0x1000449e */ if (ZF_) goto L_1000449e;
  /* 10004495 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004496 call 0x10006e46 */ esp -= 4; M32(esp) = 0x1000449bu; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10004496u); RETCHK(0x1000449bu, 0x10004496u); LOADALL;
  /* 1000449b add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_1000449e:;
  /* 1000449e mov dword ptr [esi + 0x4c], ebx */ { const u32 m_ = (u32)(esi + 0x4cu); M32(m_) = (u32)(ebx); }
  /* 100044a1 mov dword ptr [esi + 0x50], ebx */ { const u32 m_ = (u32)(esi + 0x50u); M32(m_) = (u32)(ebx); }
  /* 100044a4 mov dword ptr [esi + 0x54], ebx */ { const u32 m_ = (u32)(esi + 0x54u); M32(m_) = (u32)(ebx); }
  /* 100044a7 mov eax, dword ptr [esi + 0x40] */ { const u32 m_ = (u32)(esi + 0x40u); eax = (u32)(M32(m_)); }
  /* 100044aa cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100044ac mov byte ptr [esp + 0x14], 1 */ { const u32 m_ = (u32)(esp + 0x14u); M8(m_) = (u8)(0x1u); }
  /* 100044b1 je 0x100044bc */ if (ZF_) goto L_100044bc;
  /* 100044b3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100044b4 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100044b9u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100044b4u); RETCHK(0x100044b9u, 0x100044b4u); LOADALL;
  /* 100044b9 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100044bc:;
  /* 100044bc mov dword ptr [esi + 0x40], ebx */ { const u32 m_ = (u32)(esi + 0x40u); M32(m_) = (u32)(ebx); }
  /* 100044bf mov dword ptr [esi + 0x44], ebx */ { const u32 m_ = (u32)(esi + 0x44u); M32(m_) = (u32)(ebx); }
  /* 100044c2 mov dword ptr [esi + 0x48], ebx */ { const u32 m_ = (u32)(esi + 0x48u); M32(m_) = (u32)(ebx); }
  /* 100044c5 mov eax, dword ptr [esi + 0x34] */ { const u32 m_ = (u32)(esi + 0x34u); eax = (u32)(M32(m_)); }
  /* 100044c8 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100044ca mov byte ptr [esp + 0x14], bl */ { const u32 m_ = (u32)(esp + 0x14u); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 100044ce je 0x100044d9 */ if (ZF_) goto L_100044d9;
  /* 100044d0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100044d1 call 0x10006e46 */ esp -= 4; M32(esp) = 0x100044d6u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100044d1u); RETCHK(0x100044d6u, 0x100044d1u); LOADALL;
  /* 100044d6 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100044d9:;
  /* 100044d9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 100044db mov dword ptr [esi + 0x34], ebx */ { const u32 m_ = (u32)(esi + 0x34u); M32(m_) = (u32)(ebx); }
  /* 100044de mov dword ptr [esi + 0x38], ebx */ { const u32 m_ = (u32)(esi + 0x38u); M32(m_) = (u32)(ebx); }
  /* 100044e1 mov dword ptr [esi + 0x3c], ebx */ { const u32 m_ = (u32)(esi + 0x3cu); M32(m_) = (u32)(ebx); }
  /* 100044e4 mov dword ptr [esp + 0x14], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0xffffffffu); }
  /* 100044ec call 0x10003af0 */ esp -= 4; M32(esp) = 0x100044f1u; SAVEALL; F_10003af0(c); ABI_CHECK(0x10003af0u, 0x100044ecu); RETCHK(0x100044f1u, 0x100044ecu); LOADALL;
  /* 100044f1 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 100044f5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100044f6 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100044f7 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100044fe add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004501 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10004510(CPU *c) {
  NATIVE_HOOK(0x10004510u) REGS; LOADALL;
L_10004510:;
  /* 10004510 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10004512 or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10004515 mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10004518 mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 1000451b xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1000451d mov dword ptr [eax + 0xc], ecx */ { const u32 m_ = (u32)(eax + 0xcu); M32(m_) = (u32)(ecx); }
  /* 10004520 mov dword ptr [eax + 0x24], ecx */ { const u32 m_ = (u32)(eax + 0x24u); M32(m_) = (u32)(ecx); }
  /* 10004523 mov dword ptr [eax + 0x20], ecx */ { const u32 m_ = (u32)(eax + 0x20u); M32(m_) = (u32)(ecx); }
  /* 10004526 mov dword ptr [eax + 0x28], ecx */ { const u32 m_ = (u32)(eax + 0x28u); M32(m_) = (u32)(ecx); }
  /* 10004529 mov dword ptr [eax + 0x10], ecx */ { const u32 m_ = (u32)(eax + 0x10u); M32(m_) = (u32)(ecx); }
  /* 1000452c mov dword ptr [eax + 0x14], 3 */ { const u32 m_ = (u32)(eax + 0x14u); M32(m_) = (u32)(0x3u); }
  /* 10004533 mov dword ptr [eax + 0x18], ecx */ { const u32 m_ = (u32)(eax + 0x18u); M32(m_) = (u32)(ecx); }
  /* 10004536 mov dword ptr [eax + 0x1c], ecx */ { const u32 m_ = (u32)(eax + 0x1cu); M32(m_) = (u32)(ecx); }
  /* 10004539 mov dword ptr [eax + 0x2c], ecx */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(ecx); }
  /* 1000453c mov dword ptr [eax + 0x30], ecx */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(ecx); }
  /* 1000453f mov dword ptr [eax], 0x100082cc */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x100082ccu); }
  /* 10004545 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10004550(CPU *c) {
  NATIVE_HOOK(0x10004550u) REGS; LOADALL;
L_10004550:;
  /* 10004550 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004551 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10004553 call 0x10004570 */ esp -= 4; M32(esp) = 0x10004558u; SAVEALL; F_10004570(c); ABI_CHECK(0x10004570u, 0x10004553u); RETCHK(0x10004558u, 0x10004553u); LOADALL;
  /* 10004558 test byte ptr [esp + 8], 1 */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000455d je 0x10004568 */ if (ZF_) goto L_10004568;
  /* 1000455f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004560 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10004565u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10004560u); RETCHK(0x10004565u, 0x10004560u); LOADALL;
  /* 10004565 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10004568:;
  /* 10004568 mov eax, esi */ { eax = (u32)(esi); }
  /* 1000456a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000456b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10004570(CPU *c) {
  NATIVE_HOOK(0x10004570u) REGS; LOADALL;
L_10004570:;
  /* 10004570 mov dword ptr [ecx], 0x100082cc */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x100082ccu); }
  /* 10004576 jmp 0x10003af0 */ SAVEALL; F_10003af0(c); return;
}

void F_10004580(CPU *c) {
  NATIVE_HOOK(0x10004580u) REGS; LOADALL;
L_10004580:;
  /* 10004580 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10004582 push 0x10007498 */ { u32 v_ = 0x10007498u; esp -= 4; M32(esp) = v_; }
  /* 10004587 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1000458d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000458e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10004595 sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004598 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004599 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1000459b mov dword ptr [esp + 8], esi */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(esi); }
  /* 1000459f mov dword ptr [esp + 4], esi */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(esi); }
  /* 100045a3 mov dword ptr [esp + 0xc], esi */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(esi); }
  /* 100045a7 mov ecx, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); ecx = (u32)(M32(m_)); }
  /* 100045ab lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 100045af push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100045b0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100045b1 mov dword ptr [esp + 0x20], esi */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(esi); }
  /* 100045b5 call 0x10003930 */ esp -= 4; M32(esp) = 0x100045bau; SAVEALL; F_10003930(c); ABI_CHECK(0x10003930u, 0x100045b5u); RETCHK(0x100045bau, 0x100045b5u); LOADALL;
  /* 100045ba mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 100045be add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100045c1 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100045c3 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 100045c7 jne 0x100045ce */ if (!ZF_) goto L_100045ce;
  /* 100045c9 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_100045ce:;
  /* 100045ce mov ecx, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); ecx = (u32)(M32(m_)); }
  /* 100045d2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100045d3 call 0x10006be0 */ esp -= 4; M32(esp) = 0x100045d8u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x100045d3u); RETCHK(0x100045d8u, 0x100045d3u); LOADALL;
  /* 100045d8 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 100045dc cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100045de mov dword ptr [esp + 0x18], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(0xffffffffu); }
  /* 100045e6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100045e7 je 0x100045f2 */ if (ZF_) goto L_100045f2;
  /* 100045e9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100045ea call 0x10006e46 */ esp -= 4; M32(esp) = 0x100045efu; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x100045eau); RETCHK(0x100045efu, 0x100045eau); LOADALL;
  /* 100045ef add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_100045f2:;
  /* 100045f2 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 100045f6 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100045fd add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004600 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10004610(CPU *c) {
  NATIVE_HOOK(0x10004610u) REGS; LOADALL;
L_10004610:;
  /* 10004610 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004611 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10004613 call 0x10003af0 */ esp -= 4; M32(esp) = 0x10004618u; SAVEALL; F_10003af0(c); ABI_CHECK(0x10003af0u, 0x10004613u); RETCHK(0x10004618u, 0x10004613u); LOADALL;
  /* 10004618 test byte ptr [esp + 8], 1 */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1000461d je 0x10004628 */ if (ZF_) goto L_10004628;
  /* 1000461f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004620 call 0x10006e46 */ esp -= 4; M32(esp) = 0x10004625u; SAVEALL; F_10006e46(c); ABI_CHECK(0x10006e46u, 0x10004620u); RETCHK(0x10004625u, 0x10004620u); LOADALL;
  /* 10004625 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10004628:;
  /* 10004628 mov eax, esi */ { eax = (u32)(esi); }
  /* 1000462a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000462b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10004630(CPU *c) {
  NATIVE_HOOK(0x10004630u) REGS; LOADALL;
L_10004630:;
  /* 10004630 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10004632 push 0x10007553 */ { u32 v_ = 0x10007553u; esp -= 4; M32(esp) = v_; }
  /* 10004637 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1000463d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000463e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10004645 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10004646 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10004648 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004649 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1000464b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000464c or edi, 0xffffffff */ { u32 a_ = edi, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1000464f mov dword ptr [esi + 8], edi */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(edi); }
  /* 10004652 mov dword ptr [esi + 4], edi */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(edi); }
  /* 10004655 lea ecx, [esi + 0x20] */ ecx = (u32)((u32)(esi + 0x20u));
  /* 10004658 mov dword ptr [esi + 0xc], edx */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(edx); }
  /* 1000465b mov dword ptr [ecx + 4], edx */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(edx); }
  /* 1000465e mov dword ptr [ecx], edx */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edx); }
  /* 10004660 mov dword ptr [ecx + 8], edx */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(edx); }
  /* 10004663 mov dword ptr [esp + 8], esi */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(esi); }
  /* 10004667 mov dword ptr [esi + 0x10], edx */ { const u32 m_ = (u32)(esi + 0x10u); M32(m_) = (u32)(edx); }
  /* 1000466a mov dword ptr [esi + 0x14], 1 */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(0x1u); }
  /* 10004671 mov dword ptr [esi + 0x2c], edx */ { const u32 m_ = (u32)(esi + 0x2cu); M32(m_) = (u32)(edx); }
  /* 10004674 mov dword ptr [esi + 0x30], edx */ { const u32 m_ = (u32)(esi + 0x30u); M32(m_) = (u32)(edx); }
  /* 10004677 lea eax, [esi + 0x34] */ eax = (u32)((u32)(esi + 0x34u));
  /* 1000467a mov dword ptr [esi], 0x100082e4 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x100082e4u); }
  /* 10004680 mov dword ptr [eax + 8], edi */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(edi); }
  /* 10004683 mov dword ptr [eax + 4], edi */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(edi); }
  /* 10004686 mov dword ptr [eax + 0xc], edx */ { const u32 m_ = (u32)(eax + 0xcu); M32(m_) = (u32)(edx); }
  /* 10004689 mov dword ptr [eax], 0x10008224 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x10008224u); }
  /* 1000468f mov dword ptr [eax + 0x18], edx */ { const u32 m_ = (u32)(eax + 0x18u); M32(m_) = (u32)(edx); }
  /* 10004692 mov dword ptr [eax + 0x14], edx */ { const u32 m_ = (u32)(eax + 0x14u); M32(m_) = (u32)(edx); }
  /* 10004695 mov dword ptr [eax + 0x1c], edx */ { const u32 m_ = (u32)(eax + 0x1cu); M32(m_) = (u32)(edx); }
  /* 10004698 mov dword ptr [eax + 0x24], edx */ { const u32 m_ = (u32)(eax + 0x24u); M32(m_) = (u32)(edx); }
  /* 1000469b mov dword ptr [eax + 0x20], edx */ { const u32 m_ = (u32)(eax + 0x20u); M32(m_) = (u32)(edx); }
  /* 1000469e mov dword ptr [eax + 0x28], edx */ { const u32 m_ = (u32)(eax + 0x28u); M32(m_) = (u32)(edx); }
  /* 100046a1 mov dword ptr [esp + 0x14], edx */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(edx); }
  /* 100046a5 mov dword ptr [eax + 0x10], edx */ { const u32 m_ = (u32)(eax + 0x10u); M32(m_) = (u32)(edx); }
  /* 100046a8 mov dword ptr [eax + 0x30], eax */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(eax); }
  /* 100046ab mov dword ptr [eax + 0x2c], eax */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(eax); }
  /* 100046ae mov eax, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); eax = (u32)(M32(m_)); }
  /* 100046b2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100046b3 mov byte ptr [esp + 0x18], 1 */ { const u32 m_ = (u32)(esp + 0x18u); M8(m_) = (u8)(0x1u); }
  /* 100046b8 mov dword ptr [esi + 0x1c], edx */ { const u32 m_ = (u32)(esi + 0x1cu); M32(m_) = (u32)(edx); }
  /* 100046bb mov dword ptr [esi + 0x18], edx */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(edx); }
  /* 100046be call 0x100069c0 */ esp -= 4; M32(esp) = 0x100046c3u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x100046beu); RETCHK(0x100046c3u, 0x100046beu); LOADALL;
  /* 100046c3 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 100046c7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100046c8 mov eax, esi */ { eax = (u32)(esi); }
  /* 100046ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100046cb mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100046d2 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100046d5 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_100046e0(CPU *c) {
  NATIVE_HOOK(0x100046e0u) REGS; LOADALL;
L_100046e0:;
  /* 100046e0 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 100046e2 push 0x10007553 */ { u32 v_ = 0x10007553u; esp -= 4; M32(esp) = v_; }
  /* 100046e7 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 100046ed push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100046ee mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 100046f5 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100046f6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100046f7 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 100046f9 mov dword ptr [esp + 4], esi */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(esi); }
  /* 100046fd mov dword ptr [esi], 0x100082e4 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x100082e4u); }
  /* 10004703 mov dword ptr [esp + 0x10], 1 */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(0x1u); }
  /* 1000470b call 0x10003c20 */ esp -= 4; M32(esp) = 0x10004710u; SAVEALL; F_10003c20(c); ABI_CHECK(0x10003c20u, 0x1000470bu); RETCHK(0x10004710u, 0x1000470bu); LOADALL;
  /* 10004710 lea ecx, [esi + 0x34] */ ecx = (u32)((u32)(esi + 0x34u));
  /* 10004713 mov byte ptr [esp + 0x10], 0 */ { const u32 m_ = (u32)(esp + 0x10u); M8(m_) = (u8)(0x0u); }
  /* 10004718 call 0x100038b0 */ esp -= 4; M32(esp) = 0x1000471du; SAVEALL; F_100038b0(c); ABI_CHECK(0x100038b0u, 0x10004718u); RETCHK(0x1000471du, 0x10004718u); LOADALL;
  /* 1000471d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1000471f mov dword ptr [esp + 0x10], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(0xffffffffu); }
  /* 10004727 call 0x10003af0 */ esp -= 4; M32(esp) = 0x1000472cu; SAVEALL; F_10003af0(c); ABI_CHECK(0x10003af0u, 0x10004727u); RETCHK(0x1000472cu, 0x10004727u); LOADALL;
  /* 1000472c mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10004730 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004731 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10004738 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1000473b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10004740(CPU *c) {
  NATIVE_HOOK(0x10004740u) REGS; LOADALL;
L_10004740:;
  /* 10004740 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10004744 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004745 add ecx, 0x34 */ { u32 a_ = ecx, b_ = 0x34u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10004748 call 0x100041f0 */ esp -= 4; M32(esp) = 0x1000474du; SAVEALL; F_100041f0(c); ABI_CHECK(0x100041f0u, 0x10004748u); RETCHK(0x1000474du, 0x10004748u); LOADALL;
  /* 1000474d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000474f je 0x10004766 */ if (ZF_) goto L_10004766;
  /* 10004751 mov ecx, dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); ecx = (u32)(M32(m_)); }
  /* 10004754 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004756 je 0x1000475e */ if (ZF_) goto L_1000475e;
  /* 10004758 mov eax, dword ptr [eax + 0x20] */ { const u32 m_ = (u32)(eax + 0x20u); eax = (u32)(M32(m_)); }
  /* 1000475b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1000475e:;
  /* 1000475e mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
  /* 10004763 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10004766:;
  /* 10004766 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004768 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10004770(CPU *c) {
  NATIVE_HOOK(0x10004770u) REGS; LOADALL;
L_10004770:;
  /* 10004770 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10004776 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10004778 push 0x1000756b */ { u32 v_ = 0x1000756bu; esp -= 4; M32(esp) = v_; }
  /* 1000477d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000477e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10004785 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10004786 mov ebx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); ebx = (u32)(M32(m_)); }
  /* 1000478a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1000478b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000478c mov edi, ecx */ { edi = (u32)(ecx); }
  /* 1000478e lea esi, [edi + 0x34] */ esi = (u32)((u32)(edi + 0x34u));
  /* 10004791 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10004792 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004794 call 0x100041f0 */ esp -= 4; M32(esp) = 0x10004799u; SAVEALL; F_100041f0(c); ABI_CHECK(0x100041f0u, 0x10004794u); RETCHK(0x10004799u, 0x10004794u); LOADALL;
  /* 10004799 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000479b je 0x100047be */ if (ZF_) goto L_100047be;
  /* 1000479d mov ecx, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); ecx = (u32)(M32(m_)); }
  /* 100047a1 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100047a2 lea ecx, [eax + 0x20] */ ecx = (u32)((u32)(eax + 0x20u));
  /* 100047a5 call 0x100069c0 */ esp -= 4; M32(esp) = 0x100047aau; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x100047a5u); RETCHK(0x100047aau, 0x100047a5u); LOADALL;
  /* 100047aa mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 100047ae mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100047b5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100047b6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100047b7 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 100047b8 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100047bb ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_100047be:;
  /* 100047be push 0x34 */ { u32 v_ = 0x34u; esp -= 4; M32(esp) = v_; }
  /* 100047c0 call 0x10006e4c */ esp -= 4; M32(esp) = 0x100047c5u; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x100047c0u); RETCHK(0x100047c5u, 0x100047c0u); LOADALL;
  /* 100047c5 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100047c8 mov dword ptr [esp + 0x1c], eax */ { const u32 m_ = (u32)(esp + 0x1cu); M32(m_) = (u32)(eax); }
  /* 100047cc test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100047ce mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 100047d6 je 0x100047e7 */ if (ZF_) goto L_100047e7;
  /* 100047d8 mov edx, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); edx = (u32)(M32(m_)); }
  /* 100047dc push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 100047dd push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100047de mov ecx, eax */ { ecx = (u32)(eax); }
  /* 100047e0 call 0x10003820 */ esp -= 4; M32(esp) = 0x100047e5u; SAVEALL; F_10003820(c); ABI_CHECK(0x10003820u, 0x100047e0u); RETCHK(0x100047e5u, 0x100047e0u); LOADALL;
  /* 100047e5 jmp 0x100047e9 */ goto L_100047e9;
L_100047e7:;
  /* 100047e7 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_100047e9:;
  /* 100047e9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100047eb mov dword ptr [esp + 0x14], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0xffffffffu); }
  /* 100047f3 je 0x1000481b */ if (ZF_) goto L_1000481b;
  /* 100047f5 mov dword ptr [eax + 0x30], esi */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(esi); }
  /* 100047f8 mov ecx, dword ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); ecx = (u32)(M32(m_)); }
  /* 100047fb mov dword ptr [eax + 0x2c], ecx */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(ecx); }
  /* 100047fe mov edx, dword ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); edx = (u32)(M32(m_)); }
  /* 10004801 mov dword ptr [edx + 0x30], eax */ { const u32 m_ = (u32)(edx + 0x30u); M32(m_) = (u32)(eax); }
  /* 10004804 mov dword ptr [esi + 0x2c], eax */ { const u32 m_ = (u32)(esi + 0x2cu); M32(m_) = (u32)(eax); }
  /* 10004807 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1000480b mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10004812 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004813 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004814 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10004815 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004818 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_1000481b:;
  /* 1000481b test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000481d mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1000481f je 0x10004850 */ if (ZF_) goto L_10004850;
L_10004821:;
  /* 10004821 mov eax, dword ptr [ecx + 0x14] */ { const u32 m_ = (u32)(ecx + 0x14u); eax = (u32)(M32(m_)); }
  /* 10004824 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004826 je 0x10004843 */ if (ZF_) goto L_10004843;
  /* 10004828 mov ecx, dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1000482b test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000482d jne 0x10004821 */ if (!ZF_) goto L_10004821;
  /* 1000482f mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10004833 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 1000483a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1000483b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1000483c pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000483d add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004840 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10004843:;
  /* 10004843 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10004845 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10004847 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10004849 push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 1000484b call 0x10005150 */ esp -= 4; M32(esp) = 0x10004850u; SAVEALL; F_10005150(c); ABI_CHECK(0x10005150u, 0x1000484bu); RETCHK(0x10004850u, 0x1000484bu); LOADALL;
L_10004850:;
  /* 10004850 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10004854 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004855 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004856 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 1000485d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1000485e add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004861 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10004870(CPU *c) {
  NATIVE_HOOK(0x10004870u) REGS; LOADALL;
L_10004870:;
  /* 10004870 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10004871 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10004873 mov eax, dword ptr [ebx + 0x24] */ { const u32 m_ = (u32)(ebx + 0x24u); eax = (u32)(M32(m_)); }
  /* 10004876 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004878 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004879 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1000487a je 0x10004881 */ if (ZF_) goto L_10004881;
  /* 1000487c mov eax, dword ptr [ebx + 0x20] */ { const u32 m_ = (u32)(ebx + 0x20u); eax = (u32)(M32(m_)); }
  /* 1000487f jmp 0x10004886 */ goto L_10004886;
L_10004881:;
  /* 10004881 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_10004886:;
  /* 10004886 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 1000488a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000488b lea ecx, [edi + 0x20] */ ecx = (u32)((u32)(edi + 0x20u));
  /* 1000488e call 0x100069c0 */ esp -= 4; M32(esp) = 0x10004893u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x1000488eu); RETCHK(0x10004893u, 0x1000488eu); LOADALL;
  /* 10004893 mov eax, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); eax = (u32)(M32(m_)); }
  /* 10004896 mov dword ptr [edi + 0xc], eax */ { const u32 m_ = (u32)(edi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10004899 mov esi, dword ptr [ebx + 0x64] */ { const u32 m_ = (u32)(ebx + 0x64u); esi = (u32)(M32(m_)); }
  /* 1000489c lea eax, [ebx + 0x34] */ eax = (u32)((u32)(ebx + 0x34u));
  /* 1000489f cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100048a1 je 0x100048f7 */ if (ZF_) goto L_100048f7;
  /* 100048a3 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100048a5 je 0x100048f7 */ if (ZF_) goto L_100048f7;
L_100048a7:;
  /* 100048a7 mov eax, dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); eax = (u32)(M32(m_)); }
  /* 100048aa test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100048ac je 0x100048b3 */ if (ZF_) goto L_100048b3;
  /* 100048ae mov ecx, dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); ecx = (u32)(M32(m_)); }
  /* 100048b1 jmp 0x100048b8 */ goto L_100048b8;
L_100048b3:;
  /* 100048b3 mov ecx, 0x10008158 */ { ecx = (u32)(0x10008158u); }
L_100048b8:;
  /* 100048b8 mov eax, dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); eax = (u32)(M32(m_)); }
  /* 100048bb test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100048bd je 0x100048c4 */ if (ZF_) goto L_100048c4;
  /* 100048bf mov eax, dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); eax = (u32)(M32(m_)); }
  /* 100048c2 jmp 0x100048c9 */ goto L_100048c9;
L_100048c4:;
  /* 100048c4 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_100048c9:;
  /* 100048c9 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 100048ca push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 100048cb mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100048cd call 0x10004770 */ esp -= 4; M32(esp) = 0x100048d2u; SAVEALL; F_10004770(c); ABI_CHECK(0x10004770u, 0x100048cdu); RETCHK(0x100048d2u, 0x100048cdu); LOADALL;
  /* 100048d2 mov eax, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); eax = (u32)(M32(m_)); }
  /* 100048d5 mov ecx, dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); ecx = (u32)(M32(m_)); }
  /* 100048d8 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100048da je 0x100048e3 */ if (ZF_) goto L_100048e3;
  /* 100048dc mov ecx, dword ptr [eax + 0x28] */ { const u32 m_ = (u32)(eax + 0x28u); ecx = (u32)(M32(m_)); }
  /* 100048df test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100048e1 jne 0x100048f1 */ if (!ZF_) goto L_100048f1;
L_100048e3:;
  /* 100048e3 mov ecx, dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); ecx = (u32)(M32(m_)); }
  /* 100048e6 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100048e8 je 0x100048f7 */ if (ZF_) goto L_100048f7;
  /* 100048ea mov ecx, dword ptr [eax + 0x1c] */ { const u32 m_ = (u32)(eax + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 100048ed test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100048ef je 0x100048f7 */ if (ZF_) goto L_100048f7;
L_100048f1:;
  /* 100048f1 mov esi, eax */ { esi = (u32)(eax); }
  /* 100048f3 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100048f5 jne 0x100048a7 */ if (!ZF_) goto L_100048a7;
L_100048f7:;
  /* 100048f7 mov esi, dword ptr [ebx + 0x18] */ { const u32 m_ = (u32)(ebx + 0x18u); esi = (u32)(M32(m_)); }
  /* 100048fa test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 100048fc je 0x10004930 */ if (ZF_) goto L_10004930;
  /* 100048fe mov edi, edi */ { edi = (u32)(edi); }
L_10004900:;
  /* 10004900 mov edx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M32(m_)); }
  /* 10004902 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004904 call dword ptr [edx + 0x14] */ { const u32 m_ = (u32)(edx + 0x14u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10004907u; SAVEALL; call_ind(c, t_); RETCHK(0x10004907u, 0x10004904u); LOADALL; }
  /* 10004907 mov dword ptr [eax + 0x10], edi */ { const u32 m_ = (u32)(eax + 0x10u); M32(m_) = (u32)(edi); }
  /* 1000490a mov ecx, dword ptr [edi + 0x1c] */ { const u32 m_ = (u32)(edi + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 1000490d mov dword ptr [eax + 0x2c], ecx */ { const u32 m_ = (u32)(eax + 0x2cu); M32(m_) = (u32)(ecx); }
  /* 10004910 mov dword ptr [eax + 0x30], 0 */ { const u32 m_ = (u32)(eax + 0x30u); M32(m_) = (u32)(0x0u); }
  /* 10004917 mov ecx, dword ptr [edi + 0x1c] */ { const u32 m_ = (u32)(edi + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 1000491a test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000491c je 0x10004923 */ if (ZF_) goto L_10004923;
  /* 1000491e mov dword ptr [ecx + 0x30], eax */ { const u32 m_ = (u32)(ecx + 0x30u); M32(m_) = (u32)(eax); }
  /* 10004921 jmp 0x10004926 */ goto L_10004926;
L_10004923:;
  /* 10004923 mov dword ptr [edi + 0x18], eax */ { const u32 m_ = (u32)(edi + 0x18u); M32(m_) = (u32)(eax); }
L_10004926:;
  /* 10004926 mov dword ptr [edi + 0x1c], eax */ { const u32 m_ = (u32)(edi + 0x1cu); M32(m_) = (u32)(eax); }
  /* 10004929 mov esi, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); esi = (u32)(M32(m_)); }
  /* 1000492c test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000492e jne 0x10004900 */ if (!ZF_) goto L_10004900;
L_10004930:;
  /* 10004930 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004931 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004932 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10004933 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10004940(CPU *c) {
  NATIVE_HOOK(0x10004940u) REGS; LOADALL;
L_10004940:;
  /* 10004940 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10004942 push 0x1000758b */ { u32 v_ = 0x1000758bu; esp -= 4; M32(esp) = v_; }
  /* 10004947 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1000494d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1000494e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10004955 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10004956 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004957 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10004958 push 0x68 */ { u32 v_ = 0x68u; esp -= 4; M32(esp) = v_; }
  /* 1000495a mov edi, ecx */ { edi = (u32)(ecx); }
  /* 1000495c call 0x10006e4c */ esp -= 4; M32(esp) = 0x10004961u; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x1000495cu); RETCHK(0x10004961u, 0x1000495cu); LOADALL;
  /* 10004961 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004964 mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 10004968 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000496a mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 10004972 je 0x1000499b */ if (ZF_) goto L_1000499b;
  /* 10004974 mov ecx, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); ecx = (u32)(M32(m_)); }
  /* 10004977 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004979 je 0x1000498a */ if (ZF_) goto L_1000498a;
  /* 1000497b mov ecx, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); ecx = (u32)(M32(m_)); }
  /* 1000497e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1000497f mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10004981 call 0x10004630 */ esp -= 4; M32(esp) = 0x10004986u; SAVEALL; F_10004630(c); ABI_CHECK(0x10004630u, 0x10004981u); RETCHK(0x10004986u, 0x10004981u); LOADALL;
  /* 10004986 mov esi, eax */ { esi = (u32)(eax); }
  /* 10004988 jmp 0x1000499d */ goto L_1000499d;
L_1000498a:;
  /* 1000498a mov ecx, 0x10008158 */ { ecx = (u32)(0x10008158u); }
  /* 1000498f push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10004990 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10004992 call 0x10004630 */ esp -= 4; M32(esp) = 0x10004997u; SAVEALL; F_10004630(c); ABI_CHECK(0x10004630u, 0x10004992u); RETCHK(0x10004997u, 0x10004992u); LOADALL;
  /* 10004997 mov esi, eax */ { esi = (u32)(eax); }
  /* 10004999 jmp 0x1000499d */ goto L_1000499d;
L_1000499b:;
  /* 1000499b xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
L_1000499d:;
  /* 1000499d test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1000499f mov dword ptr [esp + 0x14], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0xffffffffu); }
  /* 100049a7 jne 0x100049bc */ if (!ZF_) goto L_100049bc;
  /* 100049a9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100049aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 100049ac pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100049ad mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 100049b1 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100049b8 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100049bb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_100049bc:;
  /* 100049bc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100049bd mov ecx, edi */ { ecx = (u32)(edi); }
  /* 100049bf call 0x10004870 */ esp -= 4; M32(esp) = 0x100049c4u; SAVEALL; F_10004870(c); ABI_CHECK(0x10004870u, 0x100049bfu); RETCHK(0x100049c4u, 0x100049bfu); LOADALL;
  /* 100049c4 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 100049c8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 100049c9 mov eax, esi */ { eax = (u32)(esi); }
  /* 100049cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 100049cc mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 100049d3 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 100049d6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_100049e0(CPU *c) {
  NATIVE_HOOK(0x100049e0u) REGS; LOADALL;
L_100049e0:;
  /* 100049e0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 100049e1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100049e2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100049e3 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 100049e5 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 100049e7 lea ebx, [edi + 0x20] */ ebx = (u32)((u32)(edi + 0x20u));
  /* 100049ea push 0x22 */ { u32 v_ = 0x22u; esp -= 4; M32(esp) = v_; }
  /* 100049ec mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 100049ee call 0x10006cf0 */ esp -= 4; M32(esp) = 0x100049f3u; SAVEALL; F_10006cf0(c); ABI_CHECK(0x10006cf0u, 0x100049eeu); RETCHK(0x100049f3u, 0x100049eeu); LOADALL;
  /* 100049f3 mov esi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); esi = (u32)(M32(m_)); }
  /* 100049f7 add edi, 0x14 */ { u32 a_ = edi, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 100049fa cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 100049fd push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 100049fe push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 100049ff je 0x10004a3d */ if (ZF_) goto L_10004a3d;
  /* 10004a01 call 0x10004580 */ esp -= 4; M32(esp) = 0x10004a06u; SAVEALL; F_10004580(c); ABI_CHECK(0x10004580u, 0x10004a01u); RETCHK(0x10004a06u, 0x10004a01u); LOADALL;
  /* 10004a06 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004a09 push 0x10008304 */ { u32 v_ = 0x10008304u; esp -= 4; M32(esp) = v_; }
  /* 10004a0e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004a10 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004a15u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004a10u); RETCHK(0x10004a15u, 0x10004a10u); LOADALL;
  /* 10004a15 push 0x10008300 */ { u32 v_ = 0x10008300u; esp -= 4; M32(esp) = v_; }
  /* 10004a1a mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004a1c call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004a21u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004a1cu); RETCHK(0x10004a21u, 0x10004a1cu); LOADALL;
  /* 10004a21 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004a22 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10004a23 call 0x10004580 */ esp -= 4; M32(esp) = 0x10004a28u; SAVEALL; F_10004580(c); ABI_CHECK(0x10004580u, 0x10004a23u); RETCHK(0x10004a28u, 0x10004a23u); LOADALL;
  /* 10004a28 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004a2b push 0x10008300 */ { u32 v_ = 0x10008300u; esp -= 4; M32(esp) = v_; }
  /* 10004a30 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004a32 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004a37u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004a32u); RETCHK(0x10004a37u, 0x10004a32u); LOADALL;
  /* 10004a37 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004a38 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004a39 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10004a3a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10004a3d:;
  /* 10004a3d call 0x10004580 */ esp -= 4; M32(esp) = 0x10004a42u; SAVEALL; F_10004580(c); ABI_CHECK(0x10004580u, 0x10004a3du); RETCHK(0x10004a42u, 0x10004a3du); LOADALL;
  /* 10004a42 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004a45 push 0x10008304 */ { u32 v_ = 0x10008304u; esp -= 4; M32(esp) = v_; }
  /* 10004a4a mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004a4c call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004a51u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004a4cu); RETCHK(0x10004a51u, 0x10004a4cu); LOADALL;
  /* 10004a51 push 0x100082fc */ { u32 v_ = 0x100082fcu; esp -= 4; M32(esp) = v_; }
  /* 10004a56 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004a58 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004a5du; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004a58u); RETCHK(0x10004a5du, 0x10004a58u); LOADALL;
  /* 10004a5d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004a5e push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10004a5f call 0x10004580 */ esp -= 4; M32(esp) = 0x10004a64u; SAVEALL; F_10004580(c); ABI_CHECK(0x10004580u, 0x10004a5fu); RETCHK(0x10004a64u, 0x10004a5fu); LOADALL;
  /* 10004a64 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004a67 push 0x100082fc */ { u32 v_ = 0x100082fcu; esp -= 4; M32(esp) = v_; }
  /* 10004a6c mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004a6e call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004a73u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004a6eu); RETCHK(0x10004a73u, 0x10004a6eu); LOADALL;
  /* 10004a73 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004a74 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004a75 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10004a76 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10004a80(CPU *c) {
  NATIVE_HOOK(0x10004a80u) REGS; LOADALL;
L_10004a80:;
  /* 10004a80 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004a81 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10004a82 push 0x34 */ { u32 v_ = 0x34u; esp -= 4; M32(esp) = v_; }
  /* 10004a84 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10004a86 call 0x10006e4c */ esp -= 4; M32(esp) = 0x10004a8bu; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x10004a86u); RETCHK(0x10004a8bu, 0x10004a86u); LOADALL;
  /* 10004a8b mov esi, eax */ { esi = (u32)(eax); }
  /* 10004a8d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004a8f add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004a92 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10004a94 je 0x10004ae3 */ if (ZF_) goto L_10004ae3;
  /* 10004a96 or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10004a99 mov dword ptr [esi + 8], ecx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10004a9c mov dword ptr [esi + 4], ecx */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10004a9f mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10004aa2 mov dword ptr [esi + 0x24], eax */ { const u32 m_ = (u32)(esi + 0x24u); M32(m_) = (u32)(eax); }
  /* 10004aa5 mov dword ptr [esi + 0x20], eax */ { const u32 m_ = (u32)(esi + 0x20u); M32(m_) = (u32)(eax); }
  /* 10004aa8 mov dword ptr [esi + 0x28], eax */ { const u32 m_ = (u32)(esi + 0x28u); M32(m_) = (u32)(eax); }
  /* 10004aab lea ecx, [esi + 0x20] */ ecx = (u32)((u32)(esi + 0x20u));
  /* 10004aae mov dword ptr [esi + 0x10], eax */ { const u32 m_ = (u32)(esi + 0x10u); M32(m_) = (u32)(eax); }
  /* 10004ab1 mov dword ptr [esi + 0x14], 2 */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(0x2u); }
  /* 10004ab8 mov dword ptr [esi + 0x18], eax */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(eax); }
  /* 10004abb mov dword ptr [esi + 0x1c], eax */ { const u32 m_ = (u32)(esi + 0x1cu); M32(m_) = (u32)(eax); }
  /* 10004abe mov dword ptr [esi + 0x2c], eax */ { const u32 m_ = (u32)(esi + 0x2cu); M32(m_) = (u32)(eax); }
  /* 10004ac1 mov dword ptr [esi + 0x30], eax */ { const u32 m_ = (u32)(esi + 0x30u); M32(m_) = (u32)(eax); }
  /* 10004ac4 mov dword ptr [esi], 0x10008280 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x10008280u); }
  /* 10004aca cmp dword ptr [edi + 0x24], eax */ { const u32 m_ = (u32)(edi + 0x24u); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10004acd je 0x10004ae8 */ if (ZF_) goto L_10004ae8;
  /* 10004acf mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 10004ad2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004ad3 call 0x100069c0 */ esp -= 4; M32(esp) = 0x10004ad8u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x10004ad3u); RETCHK(0x10004ad8u, 0x10004ad3u); LOADALL;
  /* 10004ad8 mov eax, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10004adb mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10004ade pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004adf mov eax, esi */ { eax = (u32)(esi); }
  /* 10004ae1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004ae2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10004ae3:;
  /* 10004ae3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004ae4 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004ae6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004ae7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10004ae8:;
  /* 10004ae8 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
  /* 10004aed push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004aee call 0x100069c0 */ esp -= 4; M32(esp) = 0x10004af3u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x10004aeeu); RETCHK(0x10004af3u, 0x10004aeeu); LOADALL;
  /* 10004af3 mov eax, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10004af6 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10004af9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004afa mov eax, esi */ { eax = (u32)(esi); }
  /* 10004afc pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004afd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10004b00(CPU *c) {
  NATIVE_HOOK(0x10004b00u) REGS; LOADALL;
L_10004b00:;
  /* 10004b00 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10004b04 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004b05 add ecx, 0x20 */ { u32 a_ = ecx, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10004b08 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10004b09 call 0x10004580 */ esp -= 4; M32(esp) = 0x10004b0eu; SAVEALL; F_10004580(c); ABI_CHECK(0x10004580u, 0x10004b09u); RETCHK(0x10004b0eu, 0x10004b09u); LOADALL;
  /* 10004b0e add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004b11 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10004b20(CPU *c) {
  NATIVE_HOOK(0x10004b20u) REGS; LOADALL;
L_10004b20:;
  /* 10004b20 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10004b22 push 0x1000758b */ { u32 v_ = 0x1000758bu; esp -= 4; M32(esp) = v_; }
  /* 10004b27 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10004b2d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004b2e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10004b35 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10004b36 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004b37 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10004b38 push 0x34 */ { u32 v_ = 0x34u; esp -= 4; M32(esp) = v_; }
  /* 10004b3a mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10004b3c call 0x10006e4c */ esp -= 4; M32(esp) = 0x10004b41u; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x10004b3cu); RETCHK(0x10004b41u, 0x10004b3cu); LOADALL;
  /* 10004b41 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004b44 mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 10004b48 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004b4a mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 10004b52 je 0x10004b64 */ if (ZF_) goto L_10004b64;
  /* 10004b54 push 0x10008158 */ { u32 v_ = 0x10008158u; esp -= 4; M32(esp) = v_; }
  /* 10004b59 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10004b5b call 0x10004330 */ esp -= 4; M32(esp) = 0x10004b60u; SAVEALL; F_10004330(c); ABI_CHECK(0x10004330u, 0x10004b5bu); RETCHK(0x10004b60u, 0x10004b5bu); LOADALL;
  /* 10004b60 mov esi, eax */ { esi = (u32)(eax); }
  /* 10004b62 jmp 0x10004b66 */ goto L_10004b66;
L_10004b64:;
  /* 10004b64 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
L_10004b66:;
  /* 10004b66 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004b68 mov dword ptr [esp + 0x14], 0xffffffff */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0xffffffffu); }
  /* 10004b70 jne 0x10004b85 */ if (!ZF_) goto L_10004b85;
  /* 10004b72 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004b73 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004b75 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004b76 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10004b7a mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10004b81 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004b84 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10004b85:;
  /* 10004b85 mov eax, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); eax = (u32)(M32(m_)); }
  /* 10004b88 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004b8a je 0x10004b91 */ if (ZF_) goto L_10004b91;
  /* 10004b8c mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 10004b8f jmp 0x10004b96 */ goto L_10004b96;
L_10004b91:;
  /* 10004b91 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
L_10004b96:;
  /* 10004b96 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004b97 lea ecx, [esi + 0x20] */ ecx = (u32)((u32)(esi + 0x20u));
  /* 10004b9a call 0x100069c0 */ esp -= 4; M32(esp) = 0x10004b9fu; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x10004b9au); RETCHK(0x10004b9fu, 0x10004b9au); LOADALL;
  /* 10004b9f mov eax, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10004ba2 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10004ba6 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10004ba9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004baa mov eax, esi */ { eax = (u32)(esi); }
  /* 10004bac pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004bad mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10004bb4 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004bb7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10004bc0(CPU *c) {
  NATIVE_HOOK(0x10004bc0u) REGS; LOADALL;
L_10004bc0:;
  /* 10004bc0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10004bc1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004bc2 mov esi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10004bc6 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10004bc7 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10004bc9 push 0x1000820c */ { u32 v_ = 0x1000820cu; esp -= 4; M32(esp) = v_; }
  /* 10004bce mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004bd0 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004bd5u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004bd0u); RETCHK(0x10004bd5u, 0x10004bd0u); LOADALL;
  /* 10004bd5 mov eax, dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); eax = (u32)(M32(m_)); }
  /* 10004bd8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004bda lea edi, [ebx + 0x34] */ edi = (u32)((u32)(ebx + 0x34u));
  /* 10004bdd je 0x10004c08 */ if (ZF_) goto L_10004c08;
  /* 10004bdf mov eax, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); eax = (u32)(M32(m_)); }
  /* 10004be2 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004be4 je 0x10004c08 */ if (ZF_) goto L_10004c08;
  /* 10004be6 push 0x10008328 */ { u32 v_ = 0x10008328u; esp -= 4; M32(esp) = v_; }
  /* 10004beb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004bed call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004bf2u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004bedu); RETCHK(0x10004bf2u, 0x10004bedu); LOADALL;
  /* 10004bf2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004bf3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10004bf4 call 0x10004580 */ esp -= 4; M32(esp) = 0x10004bf9u; SAVEALL; F_10004580(c); ABI_CHECK(0x10004580u, 0x10004bf4u); RETCHK(0x10004bf9u, 0x10004bf4u); LOADALL;
  /* 10004bf9 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004bfc push 0x10008324 */ { u32 v_ = 0x10008324u; esp -= 4; M32(esp) = v_; }
  /* 10004c01 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004c03 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004c08u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004c03u); RETCHK(0x10004c08u, 0x10004c03u); LOADALL;
L_10004c08:;
  /* 10004c08 mov eax, dword ptr [ebx + 0x44] */ { const u32 m_ = (u32)(ebx + 0x44u); eax = (u32)(M32(m_)); }
  /* 10004c0b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004c0d lea edi, [ebx + 0x40] */ edi = (u32)((u32)(ebx + 0x40u));
  /* 10004c10 je 0x10004c3b */ if (ZF_) goto L_10004c3b;
  /* 10004c12 mov eax, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); eax = (u32)(M32(m_)); }
  /* 10004c15 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004c17 je 0x10004c3b */ if (ZF_) goto L_10004c3b;
  /* 10004c19 push 0x10008318 */ { u32 v_ = 0x10008318u; esp -= 4; M32(esp) = v_; }
  /* 10004c1e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004c20 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004c25u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004c20u); RETCHK(0x10004c25u, 0x10004c20u); LOADALL;
  /* 10004c25 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004c26 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10004c27 call 0x10004580 */ esp -= 4; M32(esp) = 0x10004c2cu; SAVEALL; F_10004580(c); ABI_CHECK(0x10004580u, 0x10004c27u); RETCHK(0x10004c2cu, 0x10004c27u); LOADALL;
  /* 10004c2c add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004c2f push 0x10008324 */ { u32 v_ = 0x10008324u; esp -= 4; M32(esp) = v_; }
  /* 10004c34 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004c36 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004c3bu; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004c36u); RETCHK(0x10004c3bu, 0x10004c36u); LOADALL;
L_10004c3b:;
  /* 10004c3b mov eax, dword ptr [ebx + 0x50] */ { const u32 m_ = (u32)(ebx + 0x50u); eax = (u32)(M32(m_)); }
  /* 10004c3e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004c40 lea edi, [ebx + 0x4c] */ edi = (u32)((u32)(ebx + 0x4cu));
  /* 10004c43 je 0x10004c6e */ if (ZF_) goto L_10004c6e;
  /* 10004c45 mov eax, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); eax = (u32)(M32(m_)); }
  /* 10004c48 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004c4a je 0x10004c6e */ if (ZF_) goto L_10004c6e;
  /* 10004c4c push 0x10008308 */ { u32 v_ = 0x10008308u; esp -= 4; M32(esp) = v_; }
  /* 10004c51 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004c53 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004c58u; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004c53u); RETCHK(0x10004c58u, 0x10004c53u); LOADALL;
  /* 10004c58 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004c59 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10004c5a call 0x10004580 */ esp -= 4; M32(esp) = 0x10004c5fu; SAVEALL; F_10004580(c); ABI_CHECK(0x10004580u, 0x10004c5au); RETCHK(0x10004c5fu, 0x10004c5au); LOADALL;
  /* 10004c5f add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004c62 push 0x10008324 */ { u32 v_ = 0x10008324u; esp -= 4; M32(esp) = v_; }
  /* 10004c67 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004c69 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004c6eu; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004c69u); RETCHK(0x10004c6eu, 0x10004c69u); LOADALL;
L_10004c6e:;
  /* 10004c6e push 0x100081d4 */ { u32 v_ = 0x100081d4u; esp -= 4; M32(esp) = v_; }
  /* 10004c73 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10004c75 call 0x10006be0 */ esp -= 4; M32(esp) = 0x10004c7au; SAVEALL; F_10006be0(c); ABI_CHECK(0x10006be0u, 0x10004c75u); RETCHK(0x10004c7au, 0x10004c75u); LOADALL;
  /* 10004c7a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004c7b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004c7c pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10004c7d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10004c80(CPU *c) {
  NATIVE_HOOK(0x10004c80u) REGS; LOADALL;
L_10004c80:;
  /* 10004c80 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004c81 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10004c82 push 0x58 */ { u32 v_ = 0x58u; esp -= 4; M32(esp) = v_; }
  /* 10004c84 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10004c86 call 0x10006e4c */ esp -= 4; M32(esp) = 0x10004c8bu; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x10004c86u); RETCHK(0x10004c8bu, 0x10004c86u); LOADALL;
  /* 10004c8b add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004c8e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004c90 je 0x10004c9f */ if (ZF_) goto L_10004c9f;
  /* 10004c92 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10004c94 call 0x100043e0 */ esp -= 4; M32(esp) = 0x10004c99u; SAVEALL; F_100043e0(c); ABI_CHECK(0x100043e0u, 0x10004c94u); RETCHK(0x10004c99u, 0x10004c94u); LOADALL;
  /* 10004c99 mov esi, eax */ { esi = (u32)(eax); }
  /* 10004c9b test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10004c9d jne 0x10004ca4 */ if (!ZF_) goto L_10004ca4;
L_10004c9f:;
  /* 10004c9f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004ca0 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004ca2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004ca3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10004ca4:;
  /* 10004ca4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004ca5 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10004ca7 call 0x100036c0 */ esp -= 4; M32(esp) = 0x10004cacu; SAVEALL; F_100036c0(c); ABI_CHECK(0x100036c0u, 0x10004ca7u); RETCHK(0x10004cacu, 0x10004ca7u); LOADALL;
  /* 10004cac pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004cad mov eax, esi */ { eax = (u32)(esi); }
  /* 10004caf pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004cb0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10004cc0(CPU *c) {
  NATIVE_HOOK(0x10004cc0u) REGS; LOADALL;
L_10004cc0:;
  /* 10004cc0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10004cc1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10004cc2 push 0x34 */ { u32 v_ = 0x34u; esp -= 4; M32(esp) = v_; }
  /* 10004cc4 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10004cc6 call 0x10006e4c */ esp -= 4; M32(esp) = 0x10004ccbu; SAVEALL; F_10006e4c(c); ABI_CHECK(0x10006e4cu, 0x10004cc6u); RETCHK(0x10004ccbu, 0x10004cc6u); LOADALL;
  /* 10004ccb mov esi, eax */ { esi = (u32)(eax); }
  /* 10004ccd xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004ccf add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10004cd2 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10004cd4 je 0x10004d23 */ if (ZF_) goto L_10004d23;
  /* 10004cd6 or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10004cd9 mov dword ptr [esi + 8], ecx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10004cdc mov dword ptr [esi + 4], ecx */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10004cdf mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10004ce2 mov dword ptr [esi + 0x24], eax */ { const u32 m_ = (u32)(esi + 0x24u); M32(m_) = (u32)(eax); }
  /* 10004ce5 mov dword ptr [esi + 0x20], eax */ { const u32 m_ = (u32)(esi + 0x20u); M32(m_) = (u32)(eax); }
  /* 10004ce8 mov dword ptr [esi + 0x28], eax */ { const u32 m_ = (u32)(esi + 0x28u); M32(m_) = (u32)(eax); }
  /* 10004ceb lea ecx, [esi + 0x20] */ ecx = (u32)((u32)(esi + 0x20u));
  /* 10004cee mov dword ptr [esi + 0x10], eax */ { const u32 m_ = (u32)(esi + 0x10u); M32(m_) = (u32)(eax); }
  /* 10004cf1 mov dword ptr [esi + 0x14], 3 */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(0x3u); }
  /* 10004cf8 mov dword ptr [esi + 0x18], eax */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(eax); }
  /* 10004cfb mov dword ptr [esi + 0x1c], eax */ { const u32 m_ = (u32)(esi + 0x1cu); M32(m_) = (u32)(eax); }
  /* 10004cfe mov dword ptr [esi + 0x2c], eax */ { const u32 m_ = (u32)(esi + 0x2cu); M32(m_) = (u32)(eax); }
  /* 10004d01 mov dword ptr [esi + 0x30], eax */ { const u32 m_ = (u32)(esi + 0x30u); M32(m_) = (u32)(eax); }
  /* 10004d04 mov dword ptr [esi], 0x100082cc */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x100082ccu); }
  /* 10004d0a cmp dword ptr [edi + 0x24], eax */ { const u32 m_ = (u32)(edi + 0x24u); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10004d0d je 0x10004d28 */ if (ZF_) goto L_10004d28;
  /* 10004d0f mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 10004d12 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004d13 call 0x100069c0 */ esp -= 4; M32(esp) = 0x10004d18u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x10004d13u); RETCHK(0x10004d18u, 0x10004d13u); LOADALL;
  /* 10004d18 mov eax, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10004d1b mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10004d1e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004d1f mov eax, esi */ { eax = (u32)(esi); }
  /* 10004d21 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004d22 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10004d23:;
  /* 10004d23 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004d24 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10004d26 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004d27 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10004d28:;
  /* 10004d28 mov eax, 0x10008158 */ { eax = (u32)(0x10008158u); }
  /* 10004d2d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10004d2e call 0x100069c0 */ esp -= 4; M32(esp) = 0x10004d33u; SAVEALL; F_100069c0(c); ABI_CHECK(0x100069c0u, 0x10004d2eu); RETCHK(0x10004d33u, 0x10004d2eu); LOADALL;
  /* 10004d33 mov eax, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10004d36 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10004d39 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10004d3a mov eax, esi */ { eax = (u32)(esi); }
  /* 10004d3c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10004d3d ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}
